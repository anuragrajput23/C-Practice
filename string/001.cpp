//Ques::Input a string and return the number of times the neighbouring characters are different from each other.
/*#include<iostream>
#include<string>
using namespace std;
int main(){
    string s;
    cin>>s;
    int count=0;
    int n=s.length();
    for(int i=0; i<n; i++){
        if(n==2 && s[0]!=s[1]){
            count = 1;
            break;
        }
        if(n==1){
            break;
        }
        if(i==0){
            if(s[i]!=s[i+1]) count++;
        }
        else if(i==n-1){
            if(s[i]!=s[i-1]) count++;
        }
        else if(s[i]!=s[i+1] && s[i]!=s[i-1]) count++;
    }
    cout<<count;
}*/

/*Sorting a string using in-built fuction*//*sort -> ascii values ke order me sort kar ke deta hai*/
/*#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    string s;
    // cin>>s;
    getline(cin, s);
    sort(s.begin(), s.end());
    cout<<s;
}*/


