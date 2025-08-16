/*#include<iostream>
#include<deque>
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
class Deque{ //user defined data structure
public:
    Node* head;  //NULL ka koi Val nahi hota na hi uska next hota hai
    Node* tail;
    int s;
    Deque(){
        head = tail = NULL;
        s = 0;
    }
    void push_back(int val){
        Node* temp = new Node(val);
        if(s==0) head = tail = temp;
        else{
            tail->next = temp;
            temp->prev = tail;
            tail = temp;
        }
        s++;
    }
    void pushFront(int val){
        Node* temp = new Node(val);
        if(s==0) head = tail = temp;
        else{
            temp->next = head;
            head->prev = temp;
            head = temp;
        }
        s++;
    }
    void pop_front(){
        if(s==0){
            cout<<"list is empty!";
            return;
        }
        head = head->next;
        if(head!=NULL){
        head->prev = NULL;
        }
        if(head==NULL) tail = NULL;
        s--;
    }
    void pop_back(){
        if(s==0){
            cout<<"List is Empty";
            return;
        }
        else if(s==1){
            return;
        }
        Node* temp = tail->prev;
        temp->next=NULL;
        tail=temp;
        s--;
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
};
    int main(){
      Deque dq;
      dq.push_back(10);
      dq.push_back(20);
      dq.push_back(30);
      dq.push_back(40);
      dq.display();
      dq.pop_back();
      dq.display();
      dq.pop_front();
      dq.display();
      dq.pushFront(50);
      dq.display();

    }*/

    //Introduction to circular queue
    /*array implem -> back -> array ke end jabki aage khali thi */
    /*we will fully utilised the array */

#include<iostream>
#include<queue>
#include<vector>
using namespace std;
class Queue{
public:
    /*int f,b, arr[5];
    Queue(){
        f = 0;
        b = 0;
    }*/
    int f;
    int b;
    int s;
    vector<int> arr;
    Queue(int val){
        f = 0;
        b = 0;
        s = 0;
        vector<int> v(val);
        arr = v;
    }
    void push(int val){
        if(b==arr.size()){
            cout<<"Queue is FULL"<<endl;
        }
        arr[b] = val;
        b++;
        s++;
    }
    void pop(){
        if(s==0){
            cout<<"Queue is EMPTY!"<<endl;
            return;
        }
        f++;
        s--;
    }
    int front(){
        if(s==0){
            cout<<"Queue is EMPTY!"<<endl;
            return -1;
        }
        return arr[f];
    }
    int back(){
        if(s==0){
        cout<<"Queue is EMPTY!"<<endl;
        return -1;
        }
        return arr[b-1];
    }
    bool empty(){
        if(s==0) return true;
        else return false;
    }
    int size(){
        return s;
    }
    void display(){
        for(int i=f; i<b; i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }

};
int main(){
    Queue q(5);
    //push, pop, front, back, size, empty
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
    return 0;
}