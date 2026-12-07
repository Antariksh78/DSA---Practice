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

int length_of_loop(Node* head){
    Node* slow = head;
    Node* fast = head;
    while(fast&&fast->next){
        slow = slow->next;
        fast = fast->next->next;
        if(slow == fast){
            int count = 1;
            slow = slow->next;
            while(slow!=fast){
                slow = slow->next;
                count++;
            }
            return count;
        }
    }
    return 0;
}

int main(){
    vector<int> arr = {1,2,3,4,5};
    Node* head = build(arr,NULL);
    head = circular_LL(head);
    cout<<length_of_loop(head);   
}