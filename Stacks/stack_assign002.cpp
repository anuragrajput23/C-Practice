//QUES::you have two stack and 1,2,3,4,5 values and you have pushed all these values to s1(in the order 1,2,3,4,5) and then you took
// 2 elements from top and inserted into s2, then pop 1 element from s1 and then take topof s2 and insert into s1. what is the second top element in s1.
/*
1. [3]
2. [2]     answer correct
3. [1]
4. [5]
*/

//Ques::Remove kth element from top in a given stack
//(Hint: Use another stack , just like insertion question)

/*#include<iostream>
#include<stack>
using namespace std;
void removeKthElement(int k, stack<int> &s){
    stack<int> temp;
    k--;
    while(k--){
        temp.push(s.top());
        s.pop();
    }
    s.pop();

    while(!temp.empty()){
        s.push(temp.top());
        temp.pop();
    }
}
int main(){
    stack<int> s1;
    for(int i=0; i<10; i++) s1.push(i);
    removeKthElement(4, s1);
    while(!s1.empty()){
        cout<<s1.top()<<" ";
        s1.pop();
    }
    return 0;
}*/

//QUES:: What does this function do?
/*void fun(int n){
    stack<int> s;
    while(n>0){
        s.push(n%2);
        n = n/2;
    }
    while(!s.empty()){
        cout<<s.top();
        s.pop();
    }
}
1. prints Binary representation of n in reverse order
2. prints Binary representation of n
3. print the value of Log n
4. print the value of Log n in reverse order
*/

//QUES::Which of the following statement(s) about stack data structure is /are NOT correst?
/*
1) stack data structure can be implemented using linked list
2)New node can only be added at the top of the stack
3)Stack is the FIFO data structure
4) Adding an element to a filled stack leads to underflow condition.
*/  //3 and 4