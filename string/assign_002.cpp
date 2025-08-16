//Ques::Input a string of size n and update all the odd positions in the string to character '#'. consider 0-based indexing
/*#include<iostream>
#include<string.h>
using namespace std;
int main(){
    string s ="Physicswallah";
    int n = s.size();
    for(int i=0; i<n; i++){  //or for(int i=1; i,n; i+=2)
        if(i%2!=0){
            s[i]='#';
        }
        else continue;
    }
    //printing
    for(int i=0; i<n; i++){
        cout<<s[i]<<" ";
    }
}*/

//Ques::Input a string of length n and count all the consonants in the given string.
/*#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    int n;
    cin>>n;
    string s;
    cin>>s;

    int count = 0;
    for(int i=0;i<n;i++){
        if(s[i]!='a' && s[i]!='e' && s[i]!='o' && s[i]!='i'&& s[i]!='u')
            count++;

    }
    cout<<count;
    return 0;

}*/

//Ques::Check whether the given string is palindrome or not.
/*#include<iostream>
#include<string>
using namespace std;
bool isPalindrome(string s){
    int n = s.size();
    for(int i=0; i<n/2; i++){
        if(s[i]!=s[n-i-1]) return false;
    }
    return true;
}
int main(){
    string s;
    cin>>s;
    isPalindrome(s);
     if(isPalindrome(s)){
        cout << "Palindrome";
    } else {
        cout << "Not a palindrome";
    }
}*/
// Ques::M-2
/*#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    string s;
    cin>>s;
    string t=s;
    reverse(t.begin(), t.end());
    int n=s.size();
    //checking palindrome
    if (s == t) {
        cout << "Palindrome";
    } else {
        cout << "Not a palindrome";
    }
}*/

//Ques::Input a string of even length and reverse the second half of the string.
/*#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    string s = "anurag";
    int n=s.size();
    reverse(s.begin()+n/2, s.end());  //inbuilt reverde fnc
    cout<<s<<endl;
}*/

/*Method -2*/
/*#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
void myReverse(string &s, int begin, int end){
    for(int i=begin; i<=(begin+end)/2; i++){
        swap(s[i], s[begin+end-i]);
    }
}
int main(){
    string s = "anurag";
    int n=s.size();
    myReverse(s,n/2,n-1);
    cout<<s<<endl;
}*/

//Ques::Input a string of length less than 10 and convert it into integer without using builtin function.
// #include<iostream>
// #include<string>
// using namespace std;
// int stringToInteger(string s){
//     int answer=0;
//     int product = 1;
//     for(int i=s.size()-1; i>=0; i--){
//         answer += (s[i]-'0')*product;
//         product *=10;
//     }
//     return answer;
// }
// int main(){
//     string s;
//     cin>>s;
//     cout<<stringToInteger(s);
// }


#include<iostream>
#include<string>
using namespace std;

int main(){
    string s = 'e';
    string t = 'a';

    int res = s - t;
    cout<<res;
    return 0;
}













