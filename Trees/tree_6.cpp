#include <bits/stdc++.h>
#include "treebuild.h"
using namespace std;

void left_view(Node* root){
    queue<Node*> q;
    vector<int> ans;
    q.push(root);
    while(!q.empty()){
        int n = q.size();
        ans.push_back(q.front()->data);
        while(n--){
            Node* temp = q.front();
            q.pop();
            if(temp->left)q.push(temp->left);
            if(temp->right)q.push(temp->right);
        }
    }
    for(int i=0;i<ans.size();i++){
        cout<<ans[i];
    }
}

vector<int> rightView(Node *root) {
    vector<int> ans;
    if(!root) return ans;
    queue<Node*> q;
    q.push(root);
    while(!q.empty()){
        int n = q.size();
        while(n){
            if(n==1) ans.push_back(q.front()->data);
            Node* temp = q.front();
            q.pop();
            if(temp->left) q.push(temp->left);
            if(temp->right) q.push(temp->right);
            n--;
        }
    }
    return ans;
}

int main(){
    vector<int> arr = {1,2,4,-1,-1,5,-1,-1,3,6,-1,-1,7,-1,-1};
    Node* root = build(arr);
    left_view(root);
}