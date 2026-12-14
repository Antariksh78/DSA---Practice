#include <bits/stdc++.h>
using namespace std;
class Node{
    public:
    int data;
    Node* next;
    Node* bottom;
    Node(int val){
        data = val;
        next = NULL;
        bottom = NULL;
    }
};

Node* build(){
    vector<vector<int>> arr = {
        {3, 6, 12, 25},
        {8, 15, 32},
        {14, 21, 38},
        {20, 27, 35, 48},
        {29, 42, 50}
    };

    Node* head = NULL;
    Node* tail = NULL;

    for(int i = 0; i < arr.size(); i++){
        Node* temp = new Node(arr[i][0]);

        if(head == NULL){
            head = temp;
            tail = temp;
        }
        else{
            tail->next = temp;
            tail = temp;
        }

        Node* curr = temp;

        for(int j = 1; j < arr[i].size(); j++){
            curr->bottom = new Node(arr[i][j]);
            curr = curr->bottom;
        }
    }

    return head;
}

Node* merge(Node* head1,Node* head2){
    Node* head = new Node(0);
    Node* tail = head;
    while(head1&&head2){
        if(head1->data<head2->data){
            tail->bottom = head1;
            head1 = head1->bottom;
            tail = tail->bottom;
        }
        else{
            tail->bottom = head2;
            head2 = head2->bottom;
            tail = tail->bottom;
        }
    }
    while(head1){
        tail->bottom = head1;
        head1 = head1->bottom;
        tail = tail->bottom;
    }
    while(head2){
        tail->bottom = head2;
        head2 = head2->bottom;
        tail = tail->bottom;
    }
    Node* temp = head;
    head = head->bottom;
    delete(temp);
    return head;
}

Node* flatten(Node* root){
    Node* head1,*head2,*head3;
    while(root->next){
        head1 = root;
        head2 = root->next;
        head3 = root->next->next;
        head1->next = NULL;
        head2->next = NULL;
        root = merge(head1,head2);
        root->next = head3;
    }
    return root;
}

int main(){
    Node* head = build();
    Node* temp = flatten(head);
    while(temp){
        cout<<temp->data<<"-->";
        temp = temp->bottom;
    }
}