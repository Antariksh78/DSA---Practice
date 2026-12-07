#include <bits/stdc++.h>
#include "sllbuild.h"
using namespace std;

Node* circular_LL(Node* head){
    if(head==NULL) return head;
    Node* temp = head;
    while(temp->next){
        temp=temp->next;
    }
    temp->next = head;
    return head;
}

bool detect_loop(Node* head){
    Node* slow = head;
    Node* fast = head;
    while(fast&& fast->next){
        slow = slow->next;
        fast = fast->next->next;
        if(fast == slow){
            return true;
        }
    }
    return false;
}

int main(){
    vector<int> arr = {1,2,3,4,5};
    Node* head = build(arr,NULL);
    head = circular_LL(head);
    cout<<detect_loop(head);
}