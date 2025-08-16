//Tower of Hanoi
/*#include<iostream>
using namespace std;
void hanoi(int n, char a, char b, char c){
    if(n==0) return;
    hanoi(n-1,a,c,b);
    cout<<a<<" ->"<<c<<endl;
    hanoi(n-1,b,a,c);
}
int main(){
    int n = 3;
    hanoi(n,'A','B','C');
}*/

/*Traversing an array using recursion*/
//print all the elements of an arry through recursion..
/*#include<iostream>
using namespace std;
int main(){
    int arr[] = {2,1,6,3,9,0,2,7};
    int n = sizeof(arr)/sizeof(arr[0]);
    // for(int i=0; i<n; i++){
    //     cout<<arr[i]<<" ";
    // }

//or
    for(int ele : arr){
        cout<<ele<<" ";
    }
}*/

//using recursion

/*#include<iostream>
#include<vector>
using namespace std;
void display(int arr[], int n, int idx){
    if(idx==n) return;
    cout<<arr[idx]<<" ";
    display(arr,n,idx+1);
}
void display2(vector<int> &v, int idx){
    if(idx==v.size()) return;
    cout<<v[idx]<<" ";
    display2(v, idx+1);
}
int main(){
    int arr[]={5,9,6,2,3};
    int n = sizeof(arr)/sizeof(arr[0]);
    vector<int> v(arr, arr+n);
    // display(arr,n,0);
    display2(v,0);
}*/

//Maximum Value of an Array
//find out maximum element of an array using recursion
/*#include<iostream>
#include<climits>
using namespace std;
void printMax(int arr[], int n, int idx, int max){
    if(idx==n){cout<<max; return;}
    if(max<arr[idx]) max=arr[idx];
    printMax(arr,n,idx+1,max);

}
int main(){
    int arr[] = {20,1,6,3,9,0,2};
    int n = sizeof(arr)/sizeof(arr[0]);
    printMax(arr,n,0,INT_MIN);
}*/

//thre is no variable for maxm
/*#include<iostream>
#include<climits>
using namespace std;
int maxInArray(int arr[], int n, int idx){
    if(idx==n) return INT_MIN;
    return max(arr[idx],maxInArray(arr,n,idx+1));
}
int main(){
    int arr[]={2,8,0,7,12,25};
    int n = sizeof(arr)/sizeof(arr[0]);
    cout<<maxInArray(arr,n,0);
}*/

//Skip a character
//Remove all occurreneces of 'a' from a string.

//using loop
/*#include<iostream>
using namespace std;
int main(){
    string str = "Anurag Singh";
    string s = "";
    for(int i=0;i<str.length();i++){
        if(str[i]!='a')
        //s += str[i];
        //or
        s.push_back(str[i]);
    }
    cout<<s;
}*/

// #include<iostream>
// #include<string>
// #include<vector>
// using namespace std;
// void removeChar(string ans, string original, int idx){
//     if(idx==original.length()){
//         cout<<ans;
//         return;
//     }
//     char ch = original[idx];
//     if(ch=='a') removeChar(ans, original,idx+1);
//     else removeChar(ans+ch,original,idx+1);
// }
// int main(){
//     string str = "anurag singh rajput";
//     removeChar("",str,0);
// }

//by using recursion
/*#include<iostream>
using namespace std;
// void removeChar(string ans, string original){
//     if(original.length()==0){
//         cout<<ans;
//         return;
//     }
    // char ch = original[0];
    // if(ch=='a') removeChar(ans,original.substr(1));
    // else removeChar(ans+ch,original.substr(1));
void removeChar(string ans, string original, int idx){
    if(idx == original.length()){
        cout<<ans;
        return;
    }
    char ch = original[idx];
    if(ch=='a') removeChar(ans,original, idx+1);
    else removeChar(ans+ch,original,idx+1);

}
int main(){
    string str = "golden anurag aasingh";
    removeChar("",str,0);
}*/

//Ques::Print subsets of a string with unique characters. [leetcode -78]
//do it for array as well

//subsetofString
/*#include<iostream>
using namespace std;
void printSubset(string ans, string original){
    if(original==""){
        cout<<ans<<endl;
        return;
    }
    char ch= original[0];
    printSubset(ans+ch, original.substr(1));
    printSubset(ans, original.substr(1));

}
int main(){
    string str = "abc";
    printSubset("",str);
}*/

//by using vector
/*#include<iostream>
#include<vector>
using namespace std;
void storeSubset(string ans, string original, vector<string> &v){
    if(original==""){
    v.push_back(ans);
            return;
    }
    char ch= original[0];
    storeSubset(ans+ch, original.substr(1),v);
    storeSubset(ans, original.substr(1),v);
}
int main(){
    string str = "abc";
    vector<string> v;
    storeSubset("",str,v);
    for(string ele : v){
        cout<<ele<<endl;
    }
}*/

//let it all these happen in an array
/*#include<iostream>
#include<string>
#include<vector>
using namespace std;
void printSubset(int arr[], int n, int idx, vector<int> ans){  //& ans nahi likh sakta kyon ki har samaye ek naya vector banega
    if(idx==n){
        for(int i=0;i<ans.size();i++){
            cout<<ans[i]<<" ";
        }
        cout<<endl;
        return;
    }
    printSubset(arr,n,idx+1,ans);
    ans.push_back(arr[idx]);
    printSubset(arr,n,idx+1,ans);
}
int main(){
    int arr[] = {1,2,3};
    int n = sizeof(arr)/sizeof(arr[0]);
    vector<int> v;
    printSubset(arr,n,0,v);
}*/

//Subsets II
//print subsets of a string containing duplicates characters
/*#include<iostream>
#include<vector>
using namespace std;
void storeSubset(string ans, string original, vector<string> &v, bool flag){
    if(original==""){
    v.push_back(ans);
            return;
    }
    char ch= original[0];
    if(original.length()==1){
    if(flag==true) storeSubset(ans, original.substr(1),v,true);
    storeSubset(ans+ch, original.substr(1),v,true);
    return;
    }
    char dh = original[1];
    if(ch==dh){
    if(flag==true) storeSubset(ans+ch, original.substr(1),v,true);
    storeSubset(ans,original.substr(1),v,false);
}
else{
    if(flag==true) storeSubset(ans+ch, original.substr(1),v,true);
    storeSubset(ans, original.substr(1),v,true);
}
}
int main(){
    string str = "aab";
    vector<string> v;
    storeSubset("",str,v,true);
    for(int i=0;i<v.size();i++){
    cout<<v[i]<<endl;
    }
}
*/
//Ques::Print all increasing sub-sequence of length k from first n natural numbers.
//increasingSubSequences
/*#include<iostream>
#include<string>
#include<vector>
using namespace std;
void printSubset(int arr[], int n, int idx, vector<int> ans, int k){  //& ans nahi likh sakta kyon ki har samaye ek naya vector banega
    if(idx==n){
       if(ans.size()==k){
        for(int i=0;i<ans.size();i++){
            cout<<ans[i]<<" ";
        }
       cout<<endl;
       }
       return;
    }
    if(ans.size()+(n-idx) < k) return;  //by adding this line, time complexity better ho jayegi
    printSubset(arr,n,idx+1,ans,k);
    ans.push_back(arr[idx]);
    printSubset(arr,n,idx+1,ans,k);
}
int main(){
    int arr[] = {1,2,3,4,5};
    int n = sizeof(arr)/sizeof(arr[0]);
    vector<int> v;
    int k = 3;
    printSubset(arr,n,0,v,k);
}*/

//Permutations
//Finding all permutations of an string given all elements of the string are unique.
/*
#include<iostream>
#include<string>
#include<vector>
using namespace std;
void permutations(string ans, string original){
    if(original==""){
        cout<<ans<<endl;
        return;
    }
    for(int i=0;i<original.length();i++){
        char ch = original[i];
        string left = original.substr(0,i);
        string right = original.substr(i+1);
        permutations(ans+ch,left+right);
    }
}
int main(){
   string str = "abcd";
   permutations("",str);
// string left = str.substr(0,2);
// cout<<left<<endl;
// string right = str.substr(2+1);
// cout<<right<<endl;
    return 0;
}*/










