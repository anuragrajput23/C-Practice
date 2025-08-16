/*QUES::Find the product of all values in Binary Tree*/
/*#include<iostream>
using namespace std;
class Node{
public:
    int data;
    Node* left, *right;
    Node(int data)
    {
        this->data = data;
        this->left = NULL;
        this->right = NULL;
    }
};
void findProduct(Node *root, long long int &product){
    if(!root) return;

    if(root->left) product *= root->left->data;
    if(root->right) product *= root->right->data;

    findProduct(root->left, product);
    findProduct(root->right, product);
}

int main(){
    Node* root = new Node(2);
    root->left = new Node(3);
    root->right = new Node(1);
    root->left->right =  new Node(1);
    root->left->right->left = new Node(10);
    root->left->right->right = new Node(2);
    root->right->right = new Node(3);
    root->right->right->left = new Node(10);

    long long int product = root->data;
    findProduct(root, product);
    cout<<"product is : "<<product<<endl;
}*/


//QUES::Find the min value in binary tree
#include<iostream>
#include<climits>
using namespace std;
class Node{
    public:
    int data;
    Node* left;
    Node* right;
    Node(int data){
        this->data = data;
        this->left = NULL;
        this->right = NULL;
    }
};
void minValue(Node* root, int &mini){
    if(root==NULL) return;

    if(root->left) mini = min(root->left->data, mini);
    if(root->right) mini = min(root->right->data, mini);

    minValue(root->left, mini);
    minValue(root->right, mini);

}
int main(){
    Node* root = new Node(2);
    root->left = new Node(3);
    root->right = new Node(-50);
    root->left->right =  new Node(-100);
    root->left->right->left = new Node(10);
    root->left->right->right = new Node(-200);
    root->right->right = new Node(3);
    root->right->right->left = new Node(10);

    int mini = root->data;
    minValue(root, mini);
    cout<<"minimum value hai yar " << mini;
}