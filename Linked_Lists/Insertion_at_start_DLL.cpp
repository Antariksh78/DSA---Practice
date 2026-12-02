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
        prev = NULL;
    }
};
Node* build(){
    Node* head = NULL;Node* tail = NULL;
    vector<int> arr = {2,3,1,9,8};
    for(int i=0;i<arr.size();i++){
        if(head==NULL){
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

Node* insertion_at_begining_DLL(Node* head){
    vector<int> arr = {4,3,2,5,1};
    for(int i=0;i<arr.size();i++){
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

int main(){
    Node* head = insertion_at_begining_DLL(NULL);
    Node* temp = head;
    while(temp){
        cout<<temp->data<<"-->";
        temp = temp->next;
    }
}