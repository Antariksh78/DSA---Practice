#include <bits/stdc++.h>
using namespace std;
class Node{
    public:
    int data;
    Node* next;
    Node* prev;
    Node(int value){
        data = value;
        next = NULL;
        prev=NULL;
    }
};
Node* build(){
    vector<int> arr = {2,3,1,9,8};
    Node* head = NULL;Node* tail = NULL;
    for(int i=0;i<arr.size();i++){
        if(head == NULL){
            head = new Node(arr[i]);
            tail = head;
        }
        else{
            tail->next = new Node(arr[i]);
            tail->next->prev = tail;
            tail = tail->next;
        }
    }
    return head;
}

int main(){
    Node* head = build();
    Node* temp = head;
    while(temp){
        cout<<temp->data<<"-->";
        temp=temp->next;
    }
}