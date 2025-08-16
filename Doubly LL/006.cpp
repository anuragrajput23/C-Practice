#include<iostream>
#include<vector>
using namespace std;
class Node{  //user defined type
public:
int val;
Node* next;
Node* prev;   //extra for doubly LL
Node(int val){
    this->val = val;
    this->next = NULL;
    this->prev = NULL;  //extra for DLL
}
};
void displayRev(Node* tail){ //O(n)
    while(tail){
        cout<<tail->val<<" ";
        tail = tail->prev;

    }
    cout<<endl;
}
void display(Node* head){ //O(1) space
    while(head!=NULL){
        cout<<head->val<<" ";
        head = head->next;
    }
    cout<<endl;
}
//display recursion //O(n)
void displayRec(Node* head){
    if(head == NULL) return;
    displayRec(head->next);
    cout<<head->val<<" ";

}
int main(){
    //10 20 30 40 50
    Node* a = new Node(10);
    Node* b = new Node(20);
    Node* c = new Node(30);
    Node* d = new Node(40);
    Node* e = new Node(50);
    //forward connextion
    a->next = b;
    b->next = c;
    c->next = d;
    d->next = e;

    //backward connection
    e->prev = d;
    d->prev = c;
    c->prev = c;
    c->prev = b;
    b->prev = a;
    display(a);
    // displayRec(a);
    displayRev(e);
    return 0;

}