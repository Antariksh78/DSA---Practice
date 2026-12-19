#ifndef TREEBUILD_H
#define TREEBUILD_H

#include <bits/stdc++.h>
using namespace std;

class Node{
public:
    int data;
    Node* left;
    Node* right;

    Node(int val){
        data = val;
        left = right = NULL;
    }
};

inline Node* build(const vector<int>& arr, int& i){
    if(i >= arr.size()) return NULL;

    int x = arr[i];
    i++;

    if(x == -1) return NULL;

    Node* temp = new Node(x);

    temp->left = build(arr, i);
    temp->right = build(arr, i);

    return temp;
}

inline Node* build(const vector<int>& arr){
    int i = 0;
    return build(arr, i);
}

#endif