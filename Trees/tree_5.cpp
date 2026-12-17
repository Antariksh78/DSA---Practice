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
vector<int> largestValues(Node* root) {
    vector<int> ans;
    if(root == NULL) return ans;
    queue<Node*> q;
    q.push(root);
    while(!q.empty()){
        int n = q.size();
        int maxi = INT_MIN;
        while(n--){
            Node* temp = q.front();
            q.pop();
            maxi = max(maxi,temp->data);
            if(temp->left) q.push(temp->left);
            if(temp->right) q.push(temp->right);
        }
        ans.push_back(maxi);
    }
    return ans;
}

bool isIdentical(Node* r1, Node* r2) {
    if(r1== NULL && r2==NULL) return true;
    if((!r1&&r2)||(r1&&!r2)) return false;
    if(r1->data == r2->data){
        return isIdentical(r1->left,r2->left)&&isIdentical(r1->right,r2->right);
    }
    else{
        return false;
    }
}

void mirror(Node* root) {
    if(root == NULL) return;
    Node* temp = root->right;
    root->right = root->left;
    root->left = temp;
    mirror(root->left);
    mirror(root->right);
}

int main(){

}