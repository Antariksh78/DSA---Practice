#include <bits/stdc++.h>
#include "build.h"
using namespace std;
Node* delet(Node* head){
    if(head == NULL)return head;
    if(head->next == NULL){
        delete(head);
        return NULL;
    }
    
    Node* temp = head;
    while(temp->next != NULL){
        temp = temp->next;
    }
    temp->prev->next = NULL;
    delete(temp);
    return head;
}
int main(){
    Node* head = NULL;
    vector<int> arr = {2,3,1,9,8};
    head = build(arr,head);
    Node* temp = delet(head);
    while(temp){
        cout<<temp->data<<"-->";
        temp=temp->next;
    }
}