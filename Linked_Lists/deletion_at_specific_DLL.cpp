#include <bits/stdc++.h>
#include "build.h"
using namespace std;

Node* delet(Node* head,int count){
    if(head == NULL || count<=0){
        return head;
    }
    Node* temp = head;
    if(count ==  1){
        temp = head;
        head = head->next;
        if(head != NULL){
            head->prev = NULL;
        }
        delete(temp);
        return head;
    }
    while(--count && temp){
        temp=temp->next;
    }
    if(temp==NULL){
        return head;
    }
    temp->prev->next = temp->next;
    if(temp->next!=NULL){
        temp->next->prev = temp->prev;
    }
    delete(temp);
    return head;
}

int main(){
    vector<int> arr = {2,3,1,9,8};
    Node* head = build(arr,NULL);
    Node* temp = delet(head,1);
    while(temp){
        cout<<temp->data<<"-->";
        temp=temp->next;
    }

}