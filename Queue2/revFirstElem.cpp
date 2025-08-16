#include<iostream>
#include<queue>
#include<stack>
using namespace std;
void reverseKthElements(queue<int> &e, int k){
    stack<int> st;
    for(int i=0; i<k; i++){
        int x = e.front();
        e.pop();
        st.push(x);
    }
    while(st.size()>0){
        e.push(st.top());
        st.pop();
    }
    int n = e.size();
    for(int i=0; i<n-k; i++){
        e.push(e.front());
        e.pop();
    }
}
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

int main(){
    queue<int> q;
    int k=2;
    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    q.push(5);
    q.push(6);
    display(q);
    reverseKthElements(q, k);
    display(q);
}