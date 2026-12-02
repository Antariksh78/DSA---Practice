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

Node* insertion_at_end(Node* head,Node* tail){
    vector<int> arr = {9,8,7,3,2};
    for(int i=0;i<arr.size();i++){
        if(head == NULL){
            head = new Node(arr[i]);
            tail= head;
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
    Node* head = insertion_at_end(NULL,NULL);
    Node* temp=head;
    while(temp){
        cout<<temp->data<<"-->";
        temp = temp->next;
    }
}