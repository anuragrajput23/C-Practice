//Delete Node in a Linked list [leetcode 273]
#include<iostream>
#include<vector>
using namespace std;
class Node{  //user defined data type
public:
    int val;
    Node* next;
    Node(int val){
        this->val=val;
        this->next = NULL;
    }

};
void display(Node* head){
        while(head!=NULL){
        cout<<head->val<<" ";
        head = head->next;
    }
    cout<<endl;
}
Node* deletenode(Node* head, Node* target){
    if(head==target){
        head =head->next;
        return head;
    }
    Node* temp = head;
    while(temp->next!=target){
        temp = temp->next;
    }
    temp->next=temp->next->next;
    return head;
}
int main(){
    Node* a = new Node(10);
    Node* b = new Node(20);
    Node* c = new Node(30);
    Node* d = new Node(40);
    Node* e = new Node(50);
    a->next = b;
    b->next = c;
    c->next = d;
    d->next = e;
    Node* head = a;
    display(head);
    display(a);
    head=deletenode(head,a);
    display(head);
    return 0;
}
//876 and 19 done
//Leetcode 160 intersection of two linked lists
//Leetcode 141 Linked List Cycle
//142  21 23 




