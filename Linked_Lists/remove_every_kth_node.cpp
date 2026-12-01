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
    vector<int> arr = {2,3,1,9,8};
    Node* head = NULL; Node* tail = NULL;
    for(int i=0;i<arr.size();i++){
        if(head == NULL){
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

Node* remove_every_kth_element(Node* head,int k){
    if(k==1){
        return NULL;
    }
    Node* temp = head;
    int count = 1;
    Node* prev = NULL;
    while(temp){
        if(count==k){
            count = 1;
            prev->next=temp->next;
            delete(temp);
            temp = prev->next;
        }
        else{
            prev = temp;
            temp = temp->next;
            count++;
        }
    }
    return head;
}

int main(){
    Node* head = build();
    Node* temp = remove_every_kth_element(head,2);
    while(temp){
        cout<<temp->data<<"-->";
        temp = temp->next;
    }
}