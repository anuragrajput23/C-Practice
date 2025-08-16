/*#include<iostream>
#include<vector>
using namespace std;
class Student{ //user defined data type
public:
    string name;
    int rno;
    float marks;
    Student(string n, int r, float m){
        name =n;
        rno=r;
        marks=m;
    }
};
void change(Student &s){
    s.name = "Harshit";
}
int main(){
    Student s("anurag",76,92.6);
    Student* ptr = &s;
    cout<<s.rno<<endl;
    (*ptr).rno = 87;
    cout<<s.rno<<endl;
    // s.name="anurag singh";
    // s.rno=85;
    // cout<<s.name;
    cout<<s.marks;

    change(s);
    cout<<s.name<<endl;
    return 0;

}*/

//Linked List
//Idea of linking two non-contiguous memory locations(nodes)
// creation of ll
/*#include<iostream>
#include<vector>
using namespace std;
class Node{
    public:
    int val;
    Node* next;
};
 int main(){
//10 20 30 40
    Node a;
    a.val=10;
    Node b;
    b.val = 20;
    Node c;
    c.val = 30;
    Node d;
    d.val = 40;

    //forming LL
    a.next = &b;
    b.next = &c;
    c.next = &d;
    d.next = NULL;
    return 0;

 }*/

 //OR

/*#include<iostream>
 #include<vector>
 using namespace std;
class Node{
    public:
    int val;
    Node* next;
    Node(int val){
        this->val = val;
    }
};
 int main(){
    //10 20 30 40
    Node a(10);   //this is constructor
    Node b(20);
    Node c(30);
    Node d(40);
    // cout<<&a<<endl;
    // cout<<a.next<<endl;
    // cout<<a.val<<endl;
    //forming ll
    a.next = &b;
    b.next = &c;
    c.next = &d;
    d.next = NULL;

    // Node* ptr = &b;
    // ptr -> val =60;
    // cout<<b.val<<endl;

    cout<<(*(a.next)).val<<endl;
    cout<<(a.next)->val<<endl;

    //(a.next)->next    //this represents address of c.
    cout<<((a.next)->next)->val<<endl;

    //print karni hai d ki value using a
    //*(*(*(a.next).next).next).val
    cout<<(*((*((*(a.next)).next)).next)).val<<endl;
    cout<<(((a.next)->next)->next)->val;
    return 0;

 }*/

 //easy method
/*#include<iostream>
using namespace std;
class Node{
    public:
    int val;
    Node* next;
    Node(int val){
        this->val = val;
    }
};
int main(){
    //10 20 30 40
    Node a(10);   //this is constructor
    Node b(20);
    Node c(30);
    Node d(40);
    // cout<<&a<<endl;
    // cout<<a.next<<endl;
    // cout<<a.val<<endl;
    //forming ll
    a.next = &b;
    b.next = &c;
    c.next = &d;
    d.next = NULL;

    Node temp = a;
    /*while(temp.next!=NULL){
        cout<<temp.val<<" ";
        temp = *(temp.next);
    }*/

    while(1){
        cout<<temp.val<<" ";
        if(temp.next==NULL) break;
        temp = *(temp.next);
    }
*/














