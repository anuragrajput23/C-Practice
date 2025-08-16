#include<iostream>
#include<unordered_map>
using namespace std;
int main(){
    unordered_map<string,int> m;
    pair<string, int> p1;
    p1.first = "goldenInd";
    p1.second = 23;
    pair<string,int> p2;
    p2.first = "Anshul";
    p2.second = 47;
    pair<string,int> p3;
    p3.first = "Aditya";
    p3.second = 99;
    //or

    m["piyush"] = 01;
    m["mithuInd"] = 98;

    m.erase("mithuInd");
    m.erase("goldenInd");

    m.insert(p1);
    m.insert(p2);
    m.insert(p3);

    // for(pair<string,int> p : m){  //or
        for(auto p : m){
        cout<<p.first<<" "<<p.second<<endl;
    }
    cout<<m.size()<<endl;
    cout<<m["Aditya"];
}