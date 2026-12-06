#include <bits/stdc++.h>
#include "sllbuild.h"
using namespace std;

Node* delet(Node* head){
    if(head ==NULL||head->next==NULL)return head;
    Node* curr = head->next;
    Node* prev = head;
    while(curr){
        if(curr->data == prev->data){
            prev->next = curr->next;
            Node* temp = curr;
            curr = curr->next;
            delete(temp);
        }
        else{
            prev = curr;
            curr = curr->next;
        }
    }
    return head;
}

int main(){
    vector<int> arr = {1,1,2,2,3,4,5,5};
    Node* head = build(arr,NULL);
    Node* temp = delet(head);
    while(temp){
        cout<<temp->data<<"-->";
        temp = temp->next;
    }
}