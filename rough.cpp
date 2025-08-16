// #include<iostream>
// using namespace std;
// int main(){
//     int m,n;
//     cout<<"Enter your row size: ";
//     cin>>m;
//     cout<<"Enter your cols size: ";
//     cin>>n;

//     int arr[m][n];
//     //input
//     for(int i=0; i<m; i++){
//         for(int j=0; j<n; j++){
//             cin>>arr[i][j];
//         }
//     }
//     //printing
//     for(int i=0; i<m; i++){
//         for(int j=0; j<n; j++){
//             cout<<arr[i][j]<<" ";
//         }
//         cout<<endl;
//     }
//     cout<<endl;
//     //column wise printing
//     for(int j=0; j<n; j++){
//         for(int i=0; i<m; i++){
//             cout<<arr[i][j]<<" ";
//         }
//         cout<<endl;
//     }

    // for(int i=0; i<m; i++){
    //     if(i%2==0){
    //         for(int j=0; j<n; j++){
    //             cout<<arr[i][j]<<" ";
    //         }
    //         cout<<endl;
    //     }
    //     else{
    //         for(int j=n-1; j>=0; j--){
    //             cout<<arr[i][j]<<" ";
    //         }
    //         cout<<endl;
    //     }
    // }
// }
// int main(){
//     int n = 3;

// }
/*#include<iostream>
#include<vector>
using namespace std;
void display(int arr[], int n, int idx){
    if(idx==n) return;
    cout<<arr[idx]<<" ";
    display(arr,n,idx+1);
}
void display2(vector<int> v, int idx){
if(idx==v.size()) return;
cout<<v[idx]<<" ";
display2(v,idx+1);
}

int main(){
    // int arr[]={1,5,8,32,12};
    // int n = sizeof(arr)/sizeof(arr[0]);
    // vector<int> v(arr, arr+n);
    int n;
    cin>>n;
    vector<int>v;
    for(int i=0;i<n;i++){
        int a;
        cin>>a;
        v.push_back(a);
    }
    // display(arr,n,0);
    display2(v,0);
    return 0;

}*/

//max array using recursion
// #include<iostream>
// #include<limits.h>
// #include<algorithm>
// #include<vector>
// using namespace std;
// void printmax(int arr[], int n, int idx, int max){
//     if(idx==n){
//     cout<<max;
// return;
//     }
//     if(max<arr[idx]) max=arr[idx];
//     printmax(arr,n,idx+1,max);
// }
// int main(){
//     int arr[] = {4,5,8,12,15};
//     int n = sizeof(arr)/sizeof(arr[0]);
//     int max = INT_MIN;
//     printmax(arr,n,0,max);
//     return 0;
// }

// #include<iostream>
// #include<vector>
// using namespace std;
// void hanoiTower(int n, char s, char d, char h){
//     if(n==0)
// }
// int main(){
//     int n = 3;
//     hanoiTower(n,'A','B','C');
//     return 0;

//here, there would be no varoble declared max
// #include<iostream>
// #include<vector>
// #include<climits>
// #include<algorithm>
// using namespace std;
// int printMax(int arr[], int n, int idx){
//     if(idx==n) return INT_MIN;
//     return max(arr[idx],printMax(arr,n,idx+1));
// }

// int main(){
// int arr[]={1,2,8,12};
// int n=sizeof(arr)/sizeof(arr[0]);
// cout<<printMax(arr,n,0);


//     return 0;
// }

// #include<iostream>
// #include<string>
// #include<vector>
// using namespace std;
// void storeSubset(string ans, string original, vector<string> &v){
//     if(original==""){
//         v.push_back(ans);
//         return;
//     }
//     char ch = original[0];
//     storeSubset(ans,original.substr(1),v);
//     storeSubset(ans+ch,original.substr(1),v);

// }
// int main(){
//     string str = "abc";
//     vector<string> v;
//     storeSubset("",str,v);
//     for(int i=0; i<v.size();i++){
//         cout<<v[i]<<endl;
//     }
// }/

/*27/02/24*/
// #include<iostream>
// #include<vector>
// using namespace std;

// int main(){
//     int n=6;
//     int arr[6]={5,4,6,2,1};
//     for(int i=0;i<6;i++){
//         cout<<arr[i]<<" ";
//     }
//     for(int i=0;i<n-1;i++){

//     }
//     return 0;

// }

//previous greater elements
// #include<iostream>
// #include<stack>
// using namespace std;
// int main(){
//     int arr[] = {3,1,2,5,4,6,2,3};
//     int n = sizeof(arr)/sizeof(arr[0]);
//     for(int i=0; i<n; i++){
//         cout<<arr[i]<<" ";
//     }
//     cout<<endl;
//     //taking a new array named as pge
//     int pge[n];

//     //using a stack : pop, ans, push & forward traverse
//     stack<int> st;
//     pge[0] = -1;
//     st.push(arr[1]);
//     for(int i=0; i<n; i++){
//         while(st.size()>0 && st.top()<arr[i]){
//             st.pop();
//         }
//         if(st.size()==0) pge[i] = -1;
//         else pge[i] = st.top();
//         //push the arr[i]
//         st.push(arr[i]);
//     }
//     for(int i=0; i<n; i++){
//         cout<<pge[i]<<" ";
//     }
//     cout<<endl;
// }


//rough work of anurag thakur
// #include<iostream>
// using namespace std;
// int counting(int m){
//     if(m==0) return 1;
//     counting(m-1);
//     cout<<m<<" ";
// }
// int main(){
//     int n;
//     cin>>n;
//     counting(n);
// }


//pre   post  in order.
/*#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node* left;
    Node* right;
    Node(int data){
        this->data = data;
        this->left = NULL;
        this ->right = NULL;
    }
};
void inorder(Node* root){
    if(root == NULL) return;
    inorder(root->left);
    inorder(root->right);
    cout<<root->data<<" ";
}
int main(){
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->right->left = new Node(6);
    root->right->right = new Node(9);
    inorder(root);
    // cout<<(root);
}*/


//Level order Traversing
// #include<iostream>
// #include<vector>
// #include<queue>
// using namespace std;
// class Node{
//     public:
//     int data;
//     Node* left = NULL;
//     Node* right = NULL;
//     Node(int data){
//     this->data = data;
//     }
// };
// vector<vector<int>> LevOrdTrav(Node* root){
//     vector<vector<int>> ans;
//     if(root==NULL) return ans;
//     queue<Node*> q;
//     q.push(root);

//     while(!q.empty()){
//         vector<int> level;
//         int size = q.size();
//         for(int i=0; i<size; i++){
//             Node* node = q.front();
//             q.pop();
//             if(node->left) q.push(node->left);
//             if(node->right) q.push(node->right);
//             level.push_back(node->data);
//             // cout<<node->data<<" ";
//         }
//         cout<<endl;
//         ans.push_back(level);
//     }
//     return ans;
//     for(int i=0; i<ans.size(); i++){
//         cout<<ans[i]<<" ";
//     }
// }
// int main(){
//     Node* root = new Node(1);
//     root->left = new Node(2);
//     root->right = new Node(3);
//     root->right->left = new Node(6);
//     root->right->right = new Node(7);
//     root->left->left = new Node(4);
//     root->left->right = new Node(5);
//     LevOrdTrav(root);
// }

//Level order traversing
// #include<iostream>
// #include<stack>
// using namespace std;
// int main(){
//     stack<int> st;
//     cout<<st.size()<<endl;
//     st.push(10);
//     st.push(20);
//     cout<<st.size()<<endl;
//     //printing in reverse order
//     while(st.size()>0){
//         cout<<st.top()<<" ";
//         st.pop();
//     }

// }

/*#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node* left = NULL;
    Node* right = NULL;
    Node(int data){
        this->data = data;
    }
};

void Inorder(Node* root){
    if(root==NULL) return;
    Inorder(root->left);
    Inorder(root->right);
    cout<<root->data<<" ";

}
int main(){
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);

    root->right->left = new Node(6);
    root->right->right = new Node(7);
    Inorder(root);

}*/

// Leetcode 101 .....checking symmetric or not

/*#include<iostream>
#include<vector>
#include<queue>
using namespace std;
class node{
    public:
    int data;
    node* left;
    node* right;
    node(int data){
        this->data = data;
        left = NULL;
        right = NULL;
    }
};

node* buildTree(vector<int> &arr){
    if(arr.empty() || arr[0]==-1){
        return NULL;
    }
    node* root = new node(arr[0]);
    queue<node*> q;
    q.push(root);

    int i=1;
    while(!q.empty() && i<arr.size()){
        node* currNode = q.front();
        q.pop();
        int currVal = arr[i];
        if(currVal!=-1){
            currNode->left = new node(currVal);
            q.push(currNode->left);
        }
        i++;
        currVal = arr[i];
        if(currVal!=-1 && i<arr.size()){
            currNode->right = new node(currVal);
            q.push(currNode->right);
        }
        i++;
    }
    return root;

}

bool isSymm(node* p, node* q){
    if(p == NULL && q==NULL){
        return true;
    }
    if((p==NULL && q!=NULL) || (p != NULL && q == NULL)){
        return false;
    }
    if(p->data==q->data && isSymm(p->left,q->right) && isSymm(p->right, q->left)) return true;
    return false;
}


int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    node* root = buildTree(arr);
    // if(!root) return true;
    // cout<< isSymm(root->left, root->right);
     if (!root) {
        cout << "true" << endl; // Empty tree is considered symmetric
    } else {
        cout << (isSymm(root->left, root->right) ? "true" : "false") << endl;
    }
    return 0;
}*/

//level order traversal leetcode 102
/*#include<iostream>
#include<vector>
#include<queue>
using namespace std;
class node{
    public:
    int data;
    node * left = NULL;
    node * right = NULL;
    node(int data){
        this->data = data;
    }
};
node* buildTree(vector<int> &arr){
    if(arr.empty() || arr[0]==-1){
        return NULL;
    }
    node* root = new node(arr[0]);
    queue<node*> q;
    q.push(root);

    int i=1;
    while(!q.empty() && i<arr.size()){
        node* currNode = q.front();
        q.pop();
        int currVal = arr[i];
        if(currVal!=-1){
            currNode->left = new node(currVal);
            q.push(currNode->left);
        }
        i++;
        currVal = arr[i];
        if(currVal!=-1 && i<arr.size()){
            currNode->right = new node(currVal);
            q.push(currNode->right);
        }
        i++;
    }
    return root;

}
vector<vector<int>> LevelOrderTrav(node * root){
    vector<vector<int>> ans;
    if(root==NULL) return ans;
    queue<node*> q;
    q.push(root);
    while(!q.empty()){
        vector<int> level;
        int size = q.size();
        for(int i=0; i<size; i++){
        node * temp = q.front();
        q.pop();
        if(root->left) q.push(root->left);
        if(root->right) q.push(root->right);
        level.push_back(root->data);
        }
        cout<<endl;
        ans.push_back(level);
    }
    return ans;
    for(int i=0; i<ans.size(); i++){
        for(int j=0; j<ans[0].size(); j++){

        cout<<ans[i][j]<<" ";
        }
    }
}
int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    node * root = buildTree(arr);
    LevelOrderTrav(root);
}*/

/*#include<iostream>
#include<queue>
using namespace std;           // 1 2 4 -1 -1 5 -1 -1 3 6 -1 -1 7 -1 -1

class node{
    public:
    int data;
    node* left;
    node* right;

    node(int d)
    {
        this->data=d;
        left=NULL;
        right=NULL;
    }
};

void buildFromLevelTrasversal(node *&root)
{
    queue<node *> q;
    int data;
    cout << "Enter data for root : ";
    cin >> data;

    root = new node(data);
    q.push(root);

    while (!q.empty())
    {
        node *temp = q.front();
        q.pop();

        int leftData;
        cout << "Enter data for " << temp->data << " left node : ";
        cin >> leftData;
        if (leftData != -1)
        {
            temp->left = new node(leftData);
            q.push(temp->left);
        }

        int rightData;
        cout << "Enter data for " << temp->data << " right node : ";
        cin >> rightData;

        if (rightData != -1)
        {
            temp->right = new node(rightData);
            q.push(temp->right);
        }
    }
}

void inOrder(node* root)
{
    node* node=root;
    if(node==NULL)
    {
        return;
    }
    inOrder(node->left);
    cout<<node->data<<" ";
    inOrder(node->right);
}

int main()
{
    node * root = NULL;
    buildFromLevelTrasversal(root);
    inOrder(root);

    return 0;
}*/

// #include<iostream>
// #include<queue>
// using namespace std;

// class Node{
//     public:
//     int data;
//     Node* left;
//     Node* right;

//     Node(int val){
//         this->data = val;
//         this->left = NULL;
//         this->right = NULL;

//     }
// };

// Node* createTree(){
//     cout<<"enter the value for Node:" <<endl;
//     int data;
//     cin>>data;

//     if(data == -1){
//         return NULL;
//     }

//     Node* root = new Node(data);

//     root->left = createTree();
//     root->right = createTree();
//     return root;
// }
// void inorder(Node* root){
//     if(root == NULL){
//         return;
//     }
//     inorder(root->left);
//     cout<<root->data<<" ";
//     inorder(root->right);
// }

// int main(){
//     Node* root = createTree();
//     cout<<"printing Inorder: ";
//     inorder(root);
//     return 0;
// }

// #include<iostream>
// #include<vector>
// using namespace std;

// class Node{
//     public:
//         int val;
//         Node* next;
// };
// int main(){
//     //10 20 30 40
//     Node a;
//     a.val = 10;
//     Node b;
//     b.val = 20;
//     Node c;
//     c.val = 30;
//     Node d;
//     d.val = 50;

//     //forminf linked list
//     a.next = &b;
//     b.next = &c;
//     c.next = &d;
//     d.next = NULL;

//     cout<<a.val;
//     return 0;
// }

// #include<iostream>
// using namespace std;
// class Node{
//     public:
//     int val;
//     Node* next;
//     Node * head;
//     Node(int val){
//         this->val = val;
//         this->next = NULL;
//         head = NULL;
//     }
// };
// void traverse(Node* head){
//     while(head!= NULL){
//         cout<<head->val<<" ";
//         head = head->next;
//     }
// }
// void display(Node* abc){

//     while(abc!=NULL){
//         cout<<abc->val<<" ";
//         abc = abc->next;
//     }

// }
// void addFirst(Node* abc,int val){
//     Node* temp = new Node(val);
//     if(head == NULL) head = temp;
//     else{
//         temp->next = head;
//         head = temp;
//     }
//     if(head == NULL) head = tail;

// }
// int main(){
//     Node* a = new Node(10);
//     Node* b = new Node(20);
//     Node* c = new Node(30);
//     Node* d = new Node(40);
//     Node* e = new Node(50);

//     a->next = b;
//     b->next = c;
//     c->next = d;
//     d->next = e;

//     display(a);
//     cout<<endl;
//     traverse(a);
//     cout<<endl;

// }

//Reverse queue using a stack
// #include<iostream>
// #include<queue>
// #include<vector>
// #include<stack>
// using namespace std;
// void display(queue<int> &q){
//     int n = q.size();
//     for(int i=1; i<=n; i++){
//         int x = q.front();
//         cout<<x<<" ";
//         q.pop();
//         // q.push(x);
//     }
// }
// void reverse(queue<int> &q){
//     stack<int> st;
//     //empty queue into stack
//     while(q.size()>0){
//         int x = q.front();
//         q.pop();
//         st.push(x);
//     }
//     //empty the stack into queue
//     while(st.size()>0){
//         int x = st.top();
//         cout<<x<<" ";
//         st.pop();
//         q.push(x);
//     }
// }
// int main(){
//     queue<int> qu;
//     qu.push(5);
//     qu.push(3);
//     qu.push(4);
//     qu.push(8);

//     display(qu);

//     reverse(qu);

// }

// #include<iostream>
// #include<deque>
// using namespace std;
// class Node{
//     public:
//     int val;
//     Node* next;
//     Node* prev;
//     Node(int val){
//         this->val = val;
//         this->next =  NULL;
//         this->prev = NULL;


//     }
// };
// int main(){

// }

/*#include<iostream>
#include<stack>
using namespace std;

bool isBalanced(string s){
    if(s.length()%2 != 0) return false;

    stack<int> st;
    for(int i=0; i<s.length(); i++){
        if(s[i]=='('){
            st.push('(');
        }
        else{
            if(st.size()==0) return false;
            else st.pop();
        }

    }
    if(st.size()==0) return true;
    else return false;
}
int main(){
    string s = ")()(()";
    cout<<isBalanced(s);
}*/

#include<iostream>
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

Node* createTree(){
    int data;
    cin>>data;

    if(data==-1) return NULL;

    Node* root = new Node(data);
    root->left = createTree();
    root->right = createTree();
    return root;
}

void InorderTrav(Node* root){
    if(root==NULL) return;

    InorderTrav(root->left);
    cout<<root->data<<" ";
    InorderTrav(root->right);
}

int main(){
    Node* root = createTree();
    cout<<"printing Inorder: ";
    InorderTrav(root);
    return 0;
}