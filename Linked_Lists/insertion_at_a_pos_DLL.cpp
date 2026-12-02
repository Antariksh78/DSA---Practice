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

Node* insert_at_pos(Node* head,int count){
    Node* trav = head;
    count--;
    while(count--){
        trav = trav->next;
    }
    Node* temp = new Node(505);
    temp->prev = trav;
    temp->next = trav->next;
    trav->next = temp;
    temp->next->prev = temp; 
    return head;
}

int main(){
    Node* head = build();
    Node* temp=insert_at_pos(head,2);
    while(temp){
        cout<<temp->data<<"-->";
        temp = temp->next;
    }
}