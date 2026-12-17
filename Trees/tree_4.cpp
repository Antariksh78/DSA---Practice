#include <bits/stdc++.h>
using namespace std;
class Node{
    public:
    int data;
    Node* left,*right;
    Node(int val){
        data= val;
        left = right = NULL;
    }
};
Node* build(vector<int>& arr,int& i){
    if(i>=arr.size()) return NULL;
    int x = arr[i];
    i++;
    if(x==-1) return NULL;
    else{
        Node* temp = new Node(x);
        temp->left = build(arr,i);
        temp->right = build(arr,i);
        return temp;
    }
}

void size_of_tree(Node* root,int& count){
    if(root == NULL) return;
    Node* temp = root;
    count++;
    size_of_tree(temp->left,count);
    size_of_tree(temp->right,count);
}

int summi(Node* root,int& sum){
    if(root == NULL) return 0;
    sum+=root->data;
    summi(root->left,sum);
    summi(root->right,sum);
}
int sumBT(Node* root) {
    int sum = 0;
    summi(root,sum);
    return sum;
}

void leaf(Node* root,int& count){
    if(root == NULL)return;
    if(root->left == NULL && root->right==NULL){
        count++;
    }
    leaf(root->left,count);
    leaf(root->right,count);
}
int countLeaves(Node* root) {
    int count = 0;
    leaf(root,count);
    return count;
}
int height(Node* root){
    if(root == NULL) return 0;
    else{
        return 1+max(height(root->left),height(root->right));
    }
}

int main(){
    vector<int> arr = {1,2,4,-1,-1,5,7,-1,-1,-1,3,6,-1,-1,-1};
    int i = 0;
    Node* root = build(arr,i);
    int count = 0;
    size_of_tree(root,count);
    cout<<count;
    cout<<height(root);
}