#include <bits/stdc++.h>
using namespace std;
class Node{
    public:
    int data;
    Node* left,*right;
    Node(int val){
        data = val;
        left = right = NULL;
    }
};

void leaf(Node* root,int& count){
    if(root == NULL)return;
    if(root->left || root->right){
        count++;
    }
    leaf(root->left,count);
    leaf(root->right,count);
}
int countNonLeafNodes(Node* root) {
    int count = 0;
    leaf(root,count);
    return count;
}

Node* build(vector<int>& arr,int& i){
    if(i>=arr.size()) return;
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

vector<int> Level_Order(Node* root){
    if(root == NULL) return;
    queue<Node*> q;
    vector<int> ans;
    q.push(root);
    Node* temp;
    while(!q.empty()){
        temp = q.front();
        q.pop();
        ans.push_back(temp->data);
        if(temp->left){
            q.push(temp->left);
        }
        if(temp->right){
            q.push(temp->right);
        }
    }
    return ans;
}

int main(){
    vector<int> arr = {1,2,4,-1,-1,5,7,-1,-1,-1,3,6,-1,-1,-1};
    int i = 0;
    Node* root = build(arr,i);
}