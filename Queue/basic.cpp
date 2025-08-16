//QUES::Reverse the queue using a stack
//Display of queue
/*#include<iostream>
#include<queue>
#include<stack>
using namespace std;
void display(queue<int> &q){
    int n = q.size();
    for(int i=1; i<=n; i++){
        int x = q.front();
        cout<<x<<" ";
        q.pop();
        q.push(x);
    }
    cout<<endl;
}
void reverse(queue<int> &q){
    stack<int> st;
    //empty the queue into the stack
    while(q.size()>0){
        int x = q.front();
        q.pop();
        st.push(x);
    }
    //empty the stack into queue
    while(st.size()>0){
        int x = st.top();
        st.pop();
        q.push(x);
    }
}
//QUES:: Remove all the elements present at even positions in queue. consider 0-based indexing
void removeAtEven(queue<int> &q){
    int n = q.size();
    for(int i=0;i<n;i++){
        // if(i%2==0) q.pop();
        // else{
        //     int x = q.front();
        //     q.pop();
        //     q.push(x);
        // }
//OR
        if(i%2!=0){
            int x = q.front();
            q.push(x);
        }
        q.pop();
    }
}
int main(){
    queue<int> q;
    //push //pop //front //size //back
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);
    q.push(60);
    // cout<<q.front()<<endl;
    // cout<<q.back()<<endl;
    // q.pop();
    // cout<<q.size()<<endl;
    // cout<<q.front();
    display(q);
    // reverse(q);
    // display(q);
    removeAtEven(q);
    display(q);
    return 0;
//push() /add() -> insertion happens only at the back/rear ->O(1)
//pop() ->  happens only at the front ->O(1)
//front()/top() -> we can front of the queue ->O(1)
//back() -> we can also access the rear element -> O(1)
//size() ->give the size of queue
//empty() -> it returns time if size == 0 else it return false;

/*Overflow and Underflow
overflow only happens if we implement the queue via an array/vector if you fill the array
2. you are out of memory

And Underflow whenever the queue is empty & we try to use these functions -pop(), back(); the give underflow*/
// }*/



//Queue from array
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
    vector<int> arr;
    Queue(int val){
        f = 0;
        b = 0;
        vector<int> v(val);
        arr = v;
    }
    void push(int val){
        if(b==arr.size()){
            cout<<"Queue is FULL"<<endl;
        }
        arr[b] = val;
        b++;
    }
    void pop(){
        if(b-f==0){
            cout<<"Queue is EMPTY!"<<endl;
            return;
        }
        f++;
    }
    int front(){
        if(f-b==0){
            cout<<"Queue is EMPTY!"<<endl;
            return -1;
        }
        return arr[f];
    }
    int back(){
        if(f-b==0){
        cout<<"Queue is EMPTY!"<<endl;
        return -1;
        }
        return arr[b-1];
    }
    bool empty(){
        if(b-f==0) return true;
        else return false;
    }
    int size(){
        return b-f;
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





