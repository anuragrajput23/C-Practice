//implementation - creating a node class
#include<iostream>
#include<climits>
using namespace std;
class Node{  //this is a tree node
    public:
    int val;
    Node* left;
    Node* right;
    Node(int val){
        this->val = val;
        this->left = NULL;
        this->right = NULL;
    }
};
void displayTree(Node* root){
    if(root==NULL) return;
    cout<<root->val<<"  ";
    displayTree(root->left);
    displayTree(root->right);

}
int sum(Node* root){
    if(root==NULL) return 0;
    int ans = root->val + sum(root->left) + sum(root->right);
    return ans;
}
void size(Node * root,int& count){
    // if(root==NULL){
    //     return 0;
    // }
    // return 1 + size(root->left) + size(root->right);
    if(root == NULL){
        return;
    }
    count = count + 1;
    size(root -> left, count);
    size(root -> right, count);
    return;
}
int maxInTree(Node* root){
    if(root==NULL) return INT_MIN;
    int leftMax = maxInTree(root->left);
    int rightMax = maxInTree(root->right);
    return max(root->val,max(leftMax,rightMax));
}
int noOfLevels(Node* root){
    if(root==NULL) return 0;
    return 1 + max(noOfLevels(root->left), noOfLevels(root->right));
}
int main(){
    Node* a = new Node(1);
    Node* b = new Node(2);
    Node* c = new Node(3);
    Node* d = new Node(4);
    Node* e = new Node(5);
    Node* f = new Node(6);
    Node* g = new Node(7);

    a->left = b;
    a->right = c;
    b->left = d;
    b->right = e;
    c->left = f;
    c->right = g;

    displayTree(a);
    cout<<endl;
    // sum(a);
    cout<<sum(a)<<endl;
    int count = 0;
    size(a, count);
    cout<< "Count is  :" << count << endl;
    cout<<maxInTree(a)<<endl;
    cout<<noOfLevels(a)<<endl;
    return 0;
}

//Perfect Binary Tree : every node except the last level leaf node who have 0 child
//Balanced Binary Tree : For every node, the diffeence between the levels of LST & RST should be atmost 1.
//Degenerate and skewed Binary Trees: only one or 0 children tree
