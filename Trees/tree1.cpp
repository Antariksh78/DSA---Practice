#include <bits/stdc++.h>
using namespace std;
class Node{
    public:
    int data;
    Node* left,*right;
    Node(int val){
        data = val;
        left = NULL;
        right = NULL;
    }
};



int main(){
    Node* root = new Node(1);
    queue<Node*> q;
    q.push(root);
    while(!q.empty()){
        Node* temp = q.front();
        q.pop();
        int f;
        cout<<"Enter the left child of "<<temp->data<<":";cin>>f; 
        int s;
        cout<<"Enter the right child of "<<temp->data<<":";cin>>s; 
        if(f!=-1){
            temp->left = new Node(f);
            q.push(temp->left);
        }
        if(s!=-1){
            temp->right = new Node(s);
            q.push(temp->right);
        }
    }
}