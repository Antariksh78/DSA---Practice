#include <bits/stdc++.h>
#include "sllbuild.h"
using namespace std;

Node* reverse_in_groups(Node* head,int k){
    if(head==NULL || k<=1)return head;
    Node* first = new Node(0);
    first->next = head;
    head = first;

    Node* f = head;
    Node* s = head->next;
    Node* curr = s;
    Node* prev = NULL;
    Node* fut = NULL;
    int count = k;
    while(curr){
        count = k;
        while(count--&&curr){
        fut = curr->next;
        curr->next = prev;
        prev = curr;
        curr = fut; 
        }
        f->next = prev;
        s->next = curr;
        f = s;s = curr;
        prev = NULL;fut = NULL;
    }
    head = head->next;
    delete(first);
    return head;
}

int main(){
    vector<int> arr = {1,2,3,4,5,6,7,8,9,10,11};
    Node* head = build(arr,NULL);
    Node* temp = reverse_in_groups(head,3);
    while(temp){
        cout<<temp->data<<"-->";
        temp=temp->next;
    }
}