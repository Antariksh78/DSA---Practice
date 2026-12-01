#include <bits/stdc++.h>
using namespace std;
class Node{
    public:
    int data;
    Node* next;

    Node(int value){
        data = value;
        next = NULL;
    }
};
Node* build(){
    vector<int> arr = {1,2};
    Node* head = NULL,*tail = NULL;
    for(int i=0;i<arr.size();i++){
        if(head==NULL){
            head = new Node(arr[i]);
            tail = head;
        }
        else{
            tail->next = new Node(arr[i]);
            tail = tail->next;
        }
    }
    return head;
}

bool pallindrom(Node*head){
    Node* curr = head,*prev=head;
    while(curr&&curr->next){
        prev = prev->next;
        curr = curr->next->next;
    }
    curr = prev->next;
    prev->next = NULL;
    // Reversing the linked list
    prev=NULL;Node* fut = NULL;
    while(curr){
        fut = curr->next;
        curr->next = prev;
        prev = curr;
        curr = fut;
    }
    curr =prev;
    fut= head;
    while(curr && fut){
        if(curr->data!=fut->data){
            return false;
        }
        curr = curr->next;
        fut= fut->next;
    }
    return true;
}

int main(){
    Node* head = build();
    cout<<pallindrom(head);
}