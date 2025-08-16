#include<iostream>
#include<set>
#include<map>
using namespace std;
int main(){
    // set<int> s;
    // //here insertion deletion takes O(logn)
    // s.insert(5);
    // s.insert(3);
    // s.insert(7);
    // for(int ele : s){
    //     cout<<ele<<" ";  //it give output in sorted order
    // }

    map<int,int> m;
    //1,30 2,20 3,10
    m[2] = 30;
    m[3] = 10;
    m[1] = 20;
    for(auto x : m){
        cout<<x.second<<" ";
    }
}