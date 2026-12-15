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

Node* build(vector<int> arr,int& i){
    if(i>=arr.size()) return NULL;
    int x = arr[i];i++;
    if(x == -1){
        return NULL;
    }
    Node* temp = new Node(x);
    temp->left = build(arr,i);
    temp->right = build(arr,i);
    return temp;
}

void preordertraversal(Node* root){
    Node* temp = root;
    if(temp == NULL) return;
    cout<<temp->data;
    preordertraversal(temp->left);
    preordertraversal(temp->right);
}
void postorder(Node* root){
    Node* temp = root;
    if(temp == NULL) return;
    postorder(temp->left);
    postorder(temp->right);
    cout<<temp->data;
}
void inorder(Node* root){
    Node* temp = root;
    if(temp == NULL) return;
    inorder(temp->left);
    cout<<temp->data;
    inorder(temp->right);
}

int main(){
    vector<int> arr = {1,2,4,-1,-1,5,7,-1,-1,-1,3,6,-1,-1,-1};
    int i=0;
    Node* root = build(arr,i);
    preordertraversal(root);cout<<endl;
    postorder(root);cout<<endl;
    inorder(root);
}