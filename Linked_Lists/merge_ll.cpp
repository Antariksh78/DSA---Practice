#include <bits/stdc++.h>
#include "sllbuild.h"
using namespace std;

Node* merge_LL(Node* head1,Node* head2){
    Node* head = NULL;
    if(head1 == NULL){
        return head2;
    }
    if(head2 == NULL){
        return head1;
    }
    Node* tail = head;
    while(head1 && head2){
        if(head1->data>head2->data){
            if(head == NULL){
                head = head2;
                head2 = head2->next;
                head->next = NULL;
                tail = head;
            }
            else{
                tail->next= head2;
                head2 = head2->next;
                tail=tail->next;
                tail->next = NULL;
            }
        }
        else{
            if(head == NULL){
                head = head1;
                head1 = head1->next;
                head->next = NULL;
                tail = head;
            }
            else{
                tail->next = head1;
                head1 = head1->next;
                tail = tail->next;
                tail->next = NULL;
            }
        }
    }
    while(head2!=NULL){
        tail->next = head2;
        head2=head2->next;
        tail = tail->next;
        tail->next = NULL;
    }
    while(head1!=NULL){
        tail->next = head1;
        head1=head1->next;
        tail = tail->next;
        tail->next = NULL;
    }
    return head;
}

int main(){
    vector<int> arr1 = {1,2,5,8,9};
    vector<int> arr2 = {3,4,6,7};
    Node* head1 = build(arr1,NULL);
    Node* head2 = build(arr2,NULL);
    Node* temp = merge_LL(head1,head2);
    while(temp){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
}