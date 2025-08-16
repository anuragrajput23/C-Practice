// #include<iostream>
// #include<unordered_set>
// using namespace std;
// int main(){
//     unordered_set<int> s;
//     //inserting elements
//     s.insert(1);
//     s.insert(2);
//     s.insert(1);
//     s.insert(3);
//     s.insert(4);
//     s.insert(5);
//     s.insert(0);
//     s.erase(2);

//     //cheking target esixt or not
//     int target = 40;
//     if(s.find(target) != s.end())  //target exists  //s.find() -> it searches in the set, and if it is not found then it return the last element
//     cout<<"exists"<<endl;
//     else cout<<"not exist"<<endl;

// //isme randomly insertion ho jata hai kanhi bhi "random order"
//     //for each loop
//     for(int ele : s){
//     cout<<ele<<" ";

//     }
//     cout<<endl;
//     cout<<s.size()<<endl;

// }
// /*leetcode 2442*/


// Online C++ compiler to run C++ program online
#include <iostream>
#include<queue>
using namespace std;
class node{
    public: 
    int data;
    node* left;
    node* right;

    node(int val){
        data = val;
        left = right = NULL;
    }
};

void display(node* root){
    if(root==NULL) return;

    display(root->left);
    cout<<root->data<<" ";
    display(root->right);
}
int main() {
    int n;
    cin>>n;
    queue<node*> q;
    node* root = new node(n);
    q.push(root);
    while(q.size()>0){
        node* temp = q.front();
        q.pop();

        //left and right
        int first, second;
        cin>>first;
        if(first!=-1){
            temp->left = new node(first);
            q.push(temp->left);
        }

        cin>>second;
        if(second!=-1){
            temp -> right = new node(second);
            q.push(temp->right);
        }
    }
    display(root);
    return 0;
}
