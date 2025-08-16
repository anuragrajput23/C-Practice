// #include<iostream>
// #include<vector>
// using namespace std;
// class Node{  //user defined data type
// public:
//     int data;
//     Node* next;
//     Node(int data){
//         this->data=data;
//         this->next = NULL;
//     }
// };
// void traverse(Node* head){
//     while(head->next != NULL){
//         cout<<head->data<<" ";
//         head = head->next->next;
//     }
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

//     traverse(a);
// }

/*implement linked list class. The user defined LL should have insert (head, tail, idx), delete(head,tail,idx), get() and display functions.*/

#include<iostream>
#include<vector>
using namespace std;
class Node{
    public:
    int data;
    Node* next;
    Node(int n){
        data = n;
        next = NULL;
    }
};
class LL{
    public:
    Node* head;
    Node* tail;
    LL(){
        head = NULL;
        tail = NULL;
    }
    void display(){
        Node* temp = head;
        while(temp){
            cout<<temp->data<<" ";
            temp = temp->next;
        }
        cout<<endl;
    }
      void addFirst(int val){
        Node* temp = new Node(val);
        if(head == NULL) head = temp;
        else {
            temp->next = head;
            head = temp;
        }
        if(tail == NULL) tail = head;
    }
     void addLast(int val){
        Node* temp = new Node(val);
        if(tail == NULL) tail = temp;
        else{
            tail->next = temp;
            tail = temp;
        }
        if(head == NULL) head = tail;
    }
    void addAtIdx(int idx, int val){
        if(idx==0) addFirst(val);
        else{
            idx--;
            Node *temp = head;
            while(idx--){
                temp = temp->next;
            }
            cout<<" after idx iterations "<<temp;
            Node *newnode = new Node(val);
            newnode->next = temp->next;
            temp->next = newnode;
        }
    }
    void getAtIdx(int idx){
        if(idx == 0) cout<<head->data;
        else{
            Node *temp = head;
            while(idx--) temp=temp->next;
            cout<<temp->data<<endl;
        }
    }
    void deleteAtIdx(int idx){
        if(idx == 0) head = head->next;
        else{
             Node* prev = NULL, *curr = head;
             while(idx--){
                prev = curr;
                curr = curr->next;

             }
             prev->next = curr->next;
             curr->next = NULL;
        }
    }
};
int main(){
    LL ll;
    ll.addFirst(1);
    ll.addFirst(2);
    ll.addFirst(3);
    ll.addFirst(4);
    // ll.display();
    ll.addLast(1);
    ll.addLast(2);
    ll.addLast(3);
    ll.addLast(4);
    ll.addAtIdx(3,8);
    ll.addAtIdx(9,10);
    ll.deleteAtIdx(1 );
    ll.display();
    // ll.getAtIdx(9);
    return 0;

}