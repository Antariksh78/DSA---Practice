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
    int ans = 1;
    Node* head;Node* tail;
    head = new Node(ans++);
    tail = head;
    n--;
    while(n--){
        tail->next = new Node(ans++);
        tail = tail->next;
    }
    return head;
}

Node* deletion_at_begining(Node* head){
    if(head!=NULL){
        Node* temp;
        temp = head;
        head = head->next;
        delete(temp);
    }
    return head;
}

Node* delete_at_end(Node* head){
    if(head!=NULL){
        if(head->next==NULL){
            Node* temp = head;
            head = NULL;
            delete(temp);
            return head;
        }
        Node* tail;Node* prev = NULL;
        tail = head;
        while(tail->next){
            prev = tail;
            tail = tail->next;
        }
        prev->next = NULL;
        delete(tail);
    }
    return head;
}

Node* delete_at_loc(Node* head,int x){
    if(x==1){
        Node* temp = head;
        head = head->next;
        delete(temp);
        return head;
    }
    Node* temp;Node* temmp = NULL;
    temp = head;x--;
    while(x--){
        temmp = temp;
        temp=temp->next;
    }
    temmp->next = temp->next;
    delete(temp);
    return head;
}

int main(){
    Node* head;
    head = build(10);
    head = delete_at_end(head);

    Node* temp;
    temp = head;
    while(temp){
        cout<<temp->data<<"-->";
        temp = temp->next;
    }
}