#include<iostream>
using namespace std;
class Node{        //User defined data type
    public:
    int val;
    Node* next;
    Node(int val){
        this->val = val;
        this->next = NULL;
    }
};
class Queue{ //user defined data structure
public:
    Node* head;  //NULL ka koi Val nahi hota na hi uska next hota hai
    Node* tail;
    int s;
    Queue(){
        head = tail = NULL;
        s = 0;
    }
    void push(int val){
        Node* temp = new Node(val);
        if(s==0) head = tail = temp;
        else{
            tail->next = temp;
            tail = temp;
        }
        s++;
    }
    void insertAtHead(int val){
        Node* temp = new Node(val);
        if(s==0) head = tail = temp;
        else{
            temp->next = head;
            head = temp;
        }
        s++;
    }
    void pop(){
        if(s==0){
            cout<<"list is empty!";
            return;
        }
        Node* temp = head;
        head = head->next;
        head = head->next;
        s--;
        delete(temp);  //ish se meri space ki wastAGE NAHI HO RAHI
    }
    int front(){
        if(s==0){
            cout<<"Queue is empty!";
            return -1;
        }
        return head->val;
    }
    int back(){
        if(s==0){
            cout<<"Queue is empty";
            return -1;
        }
        return tail->val;
    }
    void display(){
        Node* temp = head;
        while(temp!=NULL){
            cout<<temp->val<<" ";
            temp = temp->next;
        }
        cout<<endl;
    }
    int size(){
        return s;
    }
    bool empty(){
        if(s==0) return true;
        else return false;
    }
};
int main(){
   Queue q;
   q.push(10);
   q.push(20);
   q.push(30);
   q.push(40);
   q.display();
   q.push(50);
   q.push(60);
   q.display();
   q.pop();
   q.display();
}

//Advantage of linked list implementation of queue over array implementation:

/*1) unlimited size
2) natural, it is like ll implementation
3) wastages of size is not there*/

/*#include<iostream>
using namespace std;
class Node{
    public:
    int val;
    Node* next;
    Node(int val){
        this->val = val;
        this->next = NULL;
    }
};
int main(){
    Node* a = new Node(10);
    Node* b = new Node(20);
    Node* c = new Node(30);

    a->next = b;
    b->next = c;
    Node * h =a;
    delete(h);                      Note:://delte hogya unwated node, it not take any spaces now
    cout<<a->val<<endl;
    cout<<b->val;
}*/

//Disadvantage of LL implementation queue over array implementation
/*1) For each element we have a Node ->val, *Next*/
