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

Node* build(int n){
    if(n==0) return NULL;
    Node* head;Node* tail;
    head = new Node(n);n--;
    tail = head;
    while(n){
        tail->next = new Node(n);
        tail = tail->next;
        n--;
    }
    return head;
}

Node* insertion_in_the_middle(Node* head,int value,int x){
    Node* temp;
    temp = head;
    x--;
    while(x--){
        temp = temp->next;
    }
    Node* temmp;
    temmp = new Node(value);
    temmp->next = temp->next;
    temp->next=temmp;
    return head;
}

int main(){
    int value = 505;
    int x = 3;
    Node* head;
    head = build(10);
    head = insertion_in_the_middle(head,value,x);
    Node* temp;
    temp = head;
    while(temp){
        cout<<temp->data<<"-->";
        temp = temp->next;
    }
}