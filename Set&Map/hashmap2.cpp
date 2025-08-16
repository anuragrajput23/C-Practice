#include<iostream>
#include<set>
#include<map>
using namespace std;
int main(){
    // set<int> s;
    // s.insert(5);
    // s.insert(3);
    // s.insert(7);
    // for(int ele : s){
    //     cout<<ele<<" ";
    // }

    // map<int,int> m;
    // m[2] = 20;
    // m[3] = 10;
    // m[1] = 30;
    // for(auto x : m){
    //     // cout<<x.first<<" ";
    //     cout<<x.second<<" ";
    // }

    map<string, int> m1;
    //1,30,2,20,3,10
    m1["Golden"] = 76;
    m1["Piyush"] = 10;
    m1["Mithu"] = 52;
    for(auto x : m1){
        cout<<x.first<<" ";
    }
}
