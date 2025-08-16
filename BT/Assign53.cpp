//Ques::Level order Traversal:
#include<iostream>
#include<vector>
#include<queue>
using namespace std;
class Node{
    public:
    int data;
    Node* left;
    Node* right;
    Node(int data){
        this->data = data;
        Node* left = NULL;
        Node* right = NULL;
    }
};
vector<vector<int>> revLevelOrderTraversal(Node * root){
    vec
    if(root==NULL) return
}
int main(){
    Node* root = new Node(3);
    root->left = new Node(6);
    root->right = new Node(9);   
    root->left->right = new Node(11);
    root->left->left = new Node(10);

    revLevelOrderTraversal(root);
    return 0;
}