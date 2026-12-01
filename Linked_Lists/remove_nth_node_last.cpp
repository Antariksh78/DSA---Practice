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

Node* build_ll(){
    vector<int> arr = {2,3,1,9,8};
    Node* head = NULL;Node* tail = NULL;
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
Node* delete_nth_last(Node* head,int k){
    int count = 0;
    Node* temp = head;
    while(temp){
        count++;
        temp = temp->next;
    }

    if(count==k){
        temp = head;
        head = head->next;
        delete(temp);
        return head;
    }
    count = count-k;
    Node* curr = head;
    Node* prev = NULL;
    while(count--){
        prev = curr;
        curr = curr->next;
    }
    prev->next = curr->next;
    delete(curr);
    return head;
}


int main(){
    Node* head = build_ll();
    Node* temp = delete_nth_last(head,2);
    while(temp){
        cout<<temp->data<<"-->";
        temp = temp->next;
    }
}