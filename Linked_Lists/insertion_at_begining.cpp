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

Node* insertion_at_begining(Node* head,int arr[],int n){
    for(int i=0;i<n;i++){
        if(head == NULL){
            head = new Node(arr[i]);
        }
        else{
            Node* temp;
            temp = new Node(arr[i]);
            temp->next = head;
            head = temp;
        }
    }
    return head;
}

int main(){
    int arr[] = {1,2,3,4,5};
    Node* head;
    head = insertion_at_begining(NULL,arr,5);
    Node* temp;
    temp = head;
    while(temp){
        cout<<temp->data<<"-->";
        temp = temp->next;
    }

}