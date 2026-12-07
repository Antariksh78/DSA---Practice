#include <bits/stdc++.h>
#include "sllbuild.h"
using namespace std;

Node* sum(Node* head1,Node* head2){
    Node* curr1 = head1;
    Node* curr2 = head2;
    Node* prev = NULL,*fut = NULL;
    while(curr1){
        fut = curr1->next;
        curr1->next = prev;
        prev = curr1;
        curr1 = fut;
    }
    curr1 = prev;
    prev=NULL;fut=NULL;
    while(curr2){
        fut = curr2->next;
        curr2->next = prev;
        prev = curr2;
        curr2 = fut;
    }
    curr2 = prev;
    int sum=0;
    int value = 0;
    int carry = 0;
    Node* head = NULL;
    while(curr1 && curr2){
        sum = curr1->data+curr2->data+carry;
        value = sum%10;
        carry = sum/10;
        Node* temp = new Node(value);
        temp->next = head;
        head = temp;
        curr1 = curr1->next;
        curr2 = curr2->next;
    }
    while(curr1){
        sum = curr1->data+carry;
        value = sum%10;
        carry = sum/10;
        Node* temp = new Node(value);
        temp->next = head;
        head = temp;
        curr1 = curr1->next;
    }
    while(curr2){
        sum = curr2->data+carry;
        value = sum%10;
        carry = sum/10;
        Node* temp = new Node(value);
        temp->next = head;
        head = temp;
        curr2 = curr2->next;
    }
    if(carry){
        Node* temp = new Node(carry);
        temp->next = head;
        head = temp;
    }
    while(head&&head->data==0&&head->next){
        Node* temp = head;
        head = head->next;
        delete(temp);
    }
    return head;

}

int main(){
    vector<int> arr1 = {9,8,7,3,2};
    vector<int> arr2 = {0,0,0,0,0,0,0,0};
    Node* head1 = build(arr1,NULL);
    Node* head2 = build(arr2,NULL);
    Node* temp = sum(head1,head2);
    while(temp){
        cout<<temp->data<<"-->";
        temp = temp->next;
    }
}