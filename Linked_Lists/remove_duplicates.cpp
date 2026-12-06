#include <bits/stdc++.h>
#include "build.h"
using namespace std;

Node* remove_dupli(Node* head){
    if(head==NULL || head->next == NULL){
        return head;
    }
    Node* temp = head->next;
    while(temp->next !=NULL){
        if(temp->data == temp->prev->data){
            Node* temmp = temp;
            temp->prev->next = temp->next;
            if(temp->next!=NULL){
                temp->next->prev = temp->prev;
            }
            temp = temp->next;
            delete(temmp);
        }
        else{
            temp=temp->next;
        }
    }
    if(temp->prev->data == temp->data){
        temp->prev->next = NULL;
        delete(temp);
    }
    return head;
}

int main(){
    vector<int> arr = {1,1,2,2,3,4,5,5};
    Node* head = build(arr,NULL);
    Node* temp = remove_dupli(head);
    while(temp){
        cout<<temp->data<<"-->";
        temp = temp->next;
    }
}