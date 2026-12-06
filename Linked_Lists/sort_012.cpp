#include <bits/stdc++.h>
#include "sllbuild.h"
using namespace std;

Node* sort(Node* head){
    Node* temp = head;
    int count0=0,count1=0,count2=0;
    while(temp){
        if(temp->data == 0)count0++;
        else if(temp->data == 1)count1++;
        else count2++;
        temp = temp->next;
    }
    temp = head;
    while(temp){
        while(count0--){
            temp->data = 0;
            temp = temp->next;
        }
        while(count1--){
            temp->data = 1;
            temp = temp->next;
        }
        while(count2--){
            temp->data = 2;
            temp = temp->next;
        }
    }
    return head;
}

Node* sort2(Node* head){
    Node* head0 = NULL;
    Node* tail0 = head0;
    Node* head1 = NULL;
    Node* tail1 = head1;
    Node* head2 = NULL;
    Node* tail2 = head2;
    Node* temp = head;
    while(temp){
        if(temp->data == 0){
            if(head0 == NULL){
                head0 = temp;
                temp = temp->next;
                tail0 = head0;
                tail0->next = NULL;
            }
            else{
                tail0->next = temp;
                temp = temp->next;
                tail0 = tail0->next;
                tail0->next = NULL;
            }
        }
        else if(temp->data == 1){
            if(head1 == NULL){
                head1 = temp;
                temp = temp->next;
                tail1 = head1;
                tail1->next = NULL;
            }
            else{
                tail1->next = temp;
                temp = temp->next;
                tail1 = tail1->next;
                tail1->next = NULL;
            }
        }
        else{
            if(head2 == NULL){
                head2 = temp;
                temp = temp->next;
                tail2 = head2;
                tail2->next = NULL;
            }
            else{
                tail2->next = temp;
                temp = temp->next;
                tail2 = tail2->next;
                tail2->next = NULL;
            }
        }
    }
    if(tail0){
        tail0->next = head1 ? head1 : head2;
    }
    if(tail1){
        tail1->next = head2; 
    }
    return head0 ? head0:head1?head1:head2;
}

int main(){
    vector<int> arr = {0,2,2,1,1,0,1};
    Node* head = build(arr,NULL);
    Node* temp = sort2(head);
    while(temp){
        cout<<temp->data<<"-->";
        temp = temp->next;
    }
}