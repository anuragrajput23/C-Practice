//Finding subarrays
//find out all the subarrays of an array

/*#include<iostream>
#include<vector>
using namespace std;
void subArray(vector<int> v, int arr[], int n, int idx){
    if(idx==n){
        for(int i=0;i<v.size();i++){
            cout<<v[i];
        }
        cout<<endl;
        return;
    }
    subArray(v,arr,n,idx+1);
    if(v.size()==0 || arr[idx-1]==v[v.size()-1]){
    v.push_back(arr[idx]);
    subArray(v,arr,n,idx+1);
    }
}

int main(){
    int arr[]={1,2,3,4};
    int n = sizeof(arr)/sizeof(arr[0]);
    // for(int i=0;i<n;i++){ //start of subarray
    // for(int k=i;k<n;k++){
    //     for(int j=i;j<=k;j++){
    //         cout<<arr[j];
    //     }
    //     cout<<endl;
    // }
    // }
    vector<int> v;
    subArray(v,arr,n,0);
}*/

/*Above code will work only in unique elements, if not unique the use iterative method that was used for this question earlier*/

//Palindrome using recursion
// Find out whether a given string is palindrome or not using recursion..

/*#include<iostream>
#include<string>
using namespace std;
bool isPalindrome(string s){
    int i = 0;
    int j = s.length()-1;
    while(i<j){
        if(s[i]!=s[j]) return false;
        i++;
        j--;
    }
    return true;

}
int main(){
    string s = "racecar";
    cout<<isPalindrome(s);
}*/
//by using recursion
/*#include<iostream>
#include<string>
using namespace std;
bool isPalindrome(string s, int i, int j){
   if(i>j) return true;
   if(s[i]!=s[j]) return false;
   else return isPalindrome(s, i+1, j-1);

}
int main(){
    string s = "racecar";
    cout<<isPalindrome(s,0,s.length()-1);
}*/

//Greatest Common Divisor[GCD]
/*#include<iostream>
using namespace std;
int hcf(int a, int b){
    for(int i=min(a,b); i>=2; i--){
        if(a%i==0 && b%i==0) return i;
    }
    return 1;
}
int main(){
    int a = 24;
    int b = 60;
    cout<<hcf(a,b);
}*/

//Euclid's Division Algo
/*#include<iostream>
#include<vector>
using namespace std;
int gcd(int a, int b){
if(a==0) return b;
else return gcd(b%a,a);
}
int main(){
    int a=27 ;
    int b=45;
    cout<<gcd(a,b);
    return 0;
}*/
//TC of gcd(a,b) is log(a+b)

                     /*Practice*/
// Generate all binary strings of length n without consecutive 1's
#include<iostream>
#include<vector>
using namespace std;
void generate(string s, int n){
    if(s.length()==n){
        cout<<s<<endl;
        return;
    }
    if(s==""){
    generate(s+'0',n);
    generate(s+'1',n);
    }
    else if()
    }

int main(){
    int n=0;
    generate("",n);
    return 0;
}






