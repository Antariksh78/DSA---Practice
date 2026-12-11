#include <bits/stdc++.h>
#include "sllbuild.h"
using namespace std;



Node* reverseBetween(int a, int b, Node* head) {
    Node* first = new Node(0);
    first->next = head;
    head = first;
    Node* f = head;
    Node* s = head->next;
    int count = b-a+1;
    while(--a){
        f = f->next;
    }
    s = f->next;
    Node* curr = s;
    Node* prev = NULL;Node* fut = NULL;
    while(count--){
        fut = curr->next;
        curr->next = prev;
        prev = curr;
        curr = fut;
    }
    f->next = prev;
    s->next = curr;
    head = head->next;
    delete(first);
    return head;
}

int main(){
    vector<int> arr = {1,2,3,4,5,7,8,9};
    Node* head = build(arr,NULL);
    Node* temp = reverseBetween(1,5,head);
    while(temp){
        cout<<temp->data<<"-->";
        temp = temp->next;
    }
}
