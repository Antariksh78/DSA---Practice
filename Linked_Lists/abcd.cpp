#include <bits/stdc++.h>
using namespace std;
class Node{
    public:
    int data;
    Node* next;
    Node* prev;
    Node(int val){
        data = val;
        next = NULL;
        prev = NULL;
    }
};
Node* build(){
    Node* head = NULL;
    vector<int> arr = {2,3,1,9,8};
    for(int i=arr.size()-1;i>=0;i--){
        if(head == NULL){
            head = new Node(arr[i]);
        }
        else{
            Node* temp = new Node(arr[i]);
            temp->next = head;
            head->prev = temp;
            head = temp;
        }
    }
    return head;
}

Node* delet(Node* head){
    if(head == NULL) return head;
    Node* temp = head;
    while(temp->next){
        temp=temp->next;
    }
    temp->prev->next = NULL;
    delete(temp);
}

int main(){
    Node* head = build();
}