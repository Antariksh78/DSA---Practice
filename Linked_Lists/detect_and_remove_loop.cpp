#include <bits/stdc++.h>
#include "sllbuild.h"
using namespace std;

Node* circular_LL(Node* head){
    Node* temp = head;
    while(temp->next){
        temp=temp->next;
    }
    temp->next = head;
    return head;
}

Node* detect_and_remove_loop(Node* head){
    Node* slow = head;
    Node* fast = head;
    while(fast && fast->next){
        slow = slow->next;
        fast = fast->next->next;
        if(slow == fast){
            slow = head;
            while(slow!=fast){
                slow = slow->next;
                fast = fast->next;
            }
            while(slow->next!=fast){
                slow=slow->next;
            }
            slow->next = NULL;
            return head;
        }
    }
    return head;
}

int main(){
    vector<int> arr = {1,2,3,4,5};
    Node* head = build(arr,NULL);
    head = circular_LL(head);
    Node* temp = detect_and_remove_loop(head);
    while(temp){
        cout<<temp->data;
        temp = temp->next;
    }
}