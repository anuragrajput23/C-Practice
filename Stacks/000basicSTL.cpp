// #include<iostream>
// #include<stack>
// using namespace std;

// int main(){
//     stack<int> st;
//     // cout<<st.size()<<endl;
//     // st.push(10);
//     // st.push(12);
//     // st.push(15);
//     // st.push(65);
//     // cout<<st.size()<<endl;
//     // st.pop();
//     // cout<<st.size()<<endl;
//     // cout<<st.top()<<endl;

//     st.push(10);
//     st.push(12);
//     st.push(15);
//     st.push(65);
//     st.push(66);

//     //printing in reverse order
//     // while(st.size()>0){
//     //     cout<<st.top()<<" ";
//     //     st.pop();
//     // }

//     //we will use extra stack
//     stack<int> temp;
//     while(st.size()>0){
//         cout<<st.top()<<" ";
//         temp.push(st.top());
//         st.pop();
//     }
//     //putting elements back from temp to st
//     while(temp.size()>0){
//         st.push(temp.top());
//         temp.pop();
//     }
//     cout<<endl<<st.top()<<endl;
//     cout<<st.size();
//     return 0;
// }
// #include<iostream>
// #include<stack>
// using namespace std;
// void print(stack<int> st){
//     stack<int> temp;
//     while(temp.size()>0){
//         temp.push(st.top());
//         st.pop();
//     }
//     //putting elemets back from temp to st
//     while(temp.size()>0){
//         cout<<temp.top()<<" ";
//         st.push(temp.top());
//         temp.pop();
//     }
// }
// int main(){
//     stack<int> st;
//     st.push(10);
//     st.push(20);
//     st.push(30);
//     st.push(40);
//     st.push(50);
// print(st);
//     stack<int> gt;
//     stack<int> rt;
//     //empty st into gt
//     while(st.size()>0){
//         gt.push(st.top());
//         st.pop();
//     }

//     //empty st into rt
//     while(gt.size()>0){
//         rt.push(gt.top());
//         gt.pop();
//     }
//     //empty rt into st
//     while(rt.size()>0){
//         st.push(rt.top());
//         rt.pop();
//     }
//     print(st);
//     return 0;
// }

//QUES::Push element at bottom / any index
// #include<iostream>
// #include<stack>
// using namespace std;
// void print(stack<int> &st){
//     stack<int> temp;
//     while(st.size()>0){
//         temp.push(st.top());
//         st.pop();
//     }
//     //putting elemets back from temp to st
//     while(temp.size()>0){
//         cout<<temp.top()<<" ";
//         st.push(temp.top());
//         temp.pop();
//     }
//     cout<<endl;
// }
// void pushAtBottom(stack<int> &st, int val){
//     stack<int> temp;
//     while(st.size()>0){
//         temp.push(st.top());
//         st.pop();
//     }
//     st.push(val);
//     while(temp.size()>0){
//         st.push(temp.top());
//         temp.pop();
//     }
//     cout<<endl;

// }
// //at any index
// void pushAtIdx(stack<int> &st, int idx, int val){
//     stack<int> temp;
//     while(st.size()>idx){
//         temp.push(st.top());
//         st.pop();
//     }
//     st.push(val);
//     while(temp.size()>0){
//         st.push(temp.top());
//         temp.pop();
//     }

// }
// int main(){
//     stack<int> st;
//     st.push(10);
//     st.push(20);
//     st.push(30);
//     st.push(40);
//     st.push(50);
//     print(st);
//     cout<<endl;
//     pushAtBottom(st,80);
//     print(st);
//     pushAtIdx(st,2,110);
//     print(st);
//     return 0;
// }

//QUES::Reverse stack recursively
#include<iostream>
#include<stack>
using namespace std;
void displayRev(stack<int> &st){
    if(st.size()==0) return;
    int x = st.top();
    cout<<x<<" ";
    st.pop();
    displayRev(st);
}
void display(stack<int> &st){
    if(st.size()==0) return;
    int x = st.top();
    st.pop();
    display(st);
    cout<<x<<" ";
    st.push(x);
}
void pushAtBottomRec(stack<int> &st, int val){
    if(st.size()==0){
        st.push(val);
        return;
    }
    int x = st.top();
    st.pop();
    pushAtBottomRec(st, val);
    st.push(x);
}
void reverse(stack<int> &st){
    if(st.size()==1) return;
    int x = st.top();
    st.pop();
    reverse(st);
    pushAtBottomRec(st, x);
}
int main(){
    stack<int> st;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);
    // displayRev(st);
    // cout<<endl;
    display(st);
    // pushAtBottomRec(st,-10);
    cout<<endl;
    reverse(st);
    display(st);
    return 0;
}
