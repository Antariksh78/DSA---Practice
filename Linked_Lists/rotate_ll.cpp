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

Node* create_ll(){
    vector<int> arr = {2,3,1,9,8};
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

Node* rotate_ll(Node* head){
    if(head==NULL || head->next==NULL)return head;

    Node* curr = head;Node* prev = NULL;
    while(curr->next!=NULL){
        prev = curr;
        curr = curr->next;
    }
    prev->next = NULL;
    curr->next = head;
    head = curr;
    return head;
}


int main(){
    Node* head = create_ll();
    head = rotate_ll(head);
    Node* temp = head;
    while(temp){
        cout<<temp->data<<"-->";
        temp=temp->next;
    }

}