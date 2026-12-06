#ifndef SLLBUILD_H
#define SLLBUILD_H

#include <bits/stdc++.h>
using namespace std;
class Node{
    public:
    int data;
    Node* next;
    Node(int val){
        data = val;
        next = nullptr;
    }
};
inline Node* build(const vector<int>& arr, Node* head = nullptr){
    for (int i = (int)arr.size() - 1; i >= 0; i--) {
        if (head == nullptr) {
            head = new Node(arr[i]);
        }
        else {
            Node* temp = new Node(arr[i]);
            temp->next = head;
            head = temp;
        }
    }
    return head;
}

#endif