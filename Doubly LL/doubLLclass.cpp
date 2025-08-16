#include<iostream>
using namespace std;
class Node{ //DLL Node
public:
    int val;
    Node* next;
    Node* prev;  //extra for DLL
    Node(int val){
        this->val = val;
        this->next = NULL;
        this->prev = NULL;  //extra for DLL
    }

};
class DLL{ //user defined data structure
public:
    Node* head;  //NULL ka koi Val nahi hota na hi uska next hota hai
    Node* tail;
    int size;
    DLL(){
        head = tail = NULL;
        size = 0;
    }
    void insertAtTail(int val){
        Node* temp = new Node(val);
        if(size==0) head = tail = temp;
        else{
            tail->next = temp;
            temp->prev = tail;
            tail = temp;
        }
        size++;
    }
    // void display(){
    //     Node* temp = head;
    //     while(temp!=NULL){
    //         cout<<temp->val<<" ";
    //         temp = temp->next;
    //     }
    //     cout<<endl;
    // }
    void insertAtHead(int val){
        Node* temp = new Node(val);
        if(size==0) head = tail = temp;
        else{
            temp->next = head;
            head->prev = temp;
            head = temp;
        }
        size++;
    }
    void insertAtIdx(int idx, int val){
    Node* temp = new Node(val);
    if(idx<0 || idx>size) cout<<"Invalid Index"<<endl;
    else if(idx==0) insertAtHead(val);
    else if(idx==size) insertAtTail(val);
    else{
        Node* t = new Node(val);
        Node* temp = head;
        for(int i=1;i<=idx-1;i++){
            temp = temp->next;
        }
        t->next = temp->next;
        temp->next = t;
        t->prev = temp;
        t->next->prev = t;
        size++;
        }
    }
    int getAtIdx(int idx){
        if(idx<0 || idx>=size){
         cout<<"Invalid Index";
         return -1;
        }
        else if(idx==0) return head->val;
        else if(idx==size-1) return tail->val;
        else{
            Node* temp = head;
            for(int i=1; i<=idx;i++){
                temp = temp->next;
            }
            return temp->val;
        }
    }
    void deleteAtHead(){
        if(size==0){
            cout<<"list is empty!";
            return;
        }
        head = head->next;
        if(head!=NULL){
        head->prev = NULL;
        }
        if(head==NULL) tail = NULL;
        size--;
    }
    void deleteAtTail(){
        if(size==0){
            cout<<"List is Empty";
            return;
        }
        else if(size==1){  //xtra add kiya hu singly LL me
            deleteAtHead();
            return;
        }
        Node* temp = tail->prev;
        temp->next=NULL;
        tail=temp;
        size--;
    }
    void deleteAtIdx(int idx){
        if(size==0){
        cout<<"List is Empty";
        return;
        }
        if(idx<0 || idx>=size){
            cout<<"invalid index";
            return;
        }
        else if(idx==0) return deleteAtHead();
        else if(idx==size-1) return deleteAtTail();
        else{
            Node* temp = head;
            for(int i=1;i<=idx-1;i++){
            temp = temp->next;
        }
        temp->next=temp->next->next;
        temp->next->prev = temp;  //xtra
        size--;
        }
    }
    void display(){
        Node* temp = head;
        while(temp!=NULL){
            cout<<temp->val<<" ";
            temp = temp->next;
        }
        cout<<endl;
    }
};
    int main(){
        //10 20 30 40 50
       DLL list;
       list.insertAtTail(10);
       list.insertAtTail(20);
       list.insertAtTail(30);
    //    list.insertAtTail(40);
    //    list.insertAtTail(50);
        list.display();
       list.insertAtTail(40);
       list.display();
       list.insertAtHead(50);
       list.display();
       list.insertAtIdx(2, 60);
       list.display();
       list.deleteAtTail();
       list.display();
       list.deleteAtHead();
       list.display();
       list.insertAtTail(90);
       list.display();
       list.deleteAtIdx(3);
       list.display();
       cout<<list.getAtIdx(1);
    }