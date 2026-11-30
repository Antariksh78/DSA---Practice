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

Node* insertion_at_end(Node*head,int arr[],int n){
    Node* tail=head;
    if(tail){
        while(tail->next){
            tail = tail->next;
        }
    }
    for(int i = 0;i<n;i++){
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

int main(){
    int arr[] = {1,2,3,4,5};
    Node* head;
    head = insertion_at_end(NULL,arr,5);
    Node* temp;
    temp = head;
    while(temp){
        cout<<temp->data<<"-->";
        temp = temp->next;
    }
}