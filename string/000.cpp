/*#include<iostream>
using namespace std;
int main(){
    // char str[5]={'a','b','c','d','e'};
    // for(int i=0;i<5;i++){
    //     cout<<str[i];
    // }
    // cout<<"anurag singh rajput";
    // char ch='\n';
    // cout<<(int)ch<<endl;

    // char ch='\0';
    // cout<<(int)ch<<endl;

    char str[] = {'a','b','c','d','e','f'};
    for(int i=0; str[i]!='\0'; i++){
        cout<<str[i]<<" ";
    }

}*/

/*#include<iostream>
#include<string>
using namespace std;
int main(){
    // string str = "anurag singh rajput";
    // cout<<str;
    string s;
    // cin>>s;   //only if the given string have no spaces
    // cout<<s;

    getline(cin, s);  //
    cout<<s;
}*/

//Ques::Input  a string of length n and count all the vowels in the given string.
/*#include<iostream>
#include<string>
using namespace std;
int main(){
    string str = "anurag";
    int count = 0;
    int i = 0;
    while(str[i]!='\0'){
    if(str[i]=='a' || str[i]=='e' || str[i]=='i' || str[i]=='o' || str[i]=='u'){
    count++;

    }
        i++;

}
    cout<<count;

}*/
//updation of a single character in string
/*#include<iostream>
using namespace std;
int main(){
    string str = "anurag";
    str[1]='o';
    cout<<str<<endl;
}*/

//Ques::Input a string of length n and count all the vowels in the given string.
/*#include<iostream>
#include<string.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    char str[n];
    //taking input
    for(int i=0; i<n; i++){
        cin>>str[i];
    }
    int count = 0;
    int i = 0;
    while(str[i]!='\0'){
    if(str[i]=='a' || str[i]=='e' || str[i]=='i' || str[i]=='o' || str[i]=='u'){
    count++;
    }
        i++;
}
    cout<<count;
}*/

//Ques::Input a string of size n and update all the even positions in the string to character 'a'
// . consider 0-based indexing.
/*#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    char str[n];
    //taking input
    for(int i=0; i<n; i++){
        cin>>str[i];
    }
    // int i=0;
    for(int i=0; str[i]!='\0'; i++){
        if(i%2==0) str[i]='a';
    }
    cout<<str<<endl;

}*/

//Built-in string functions*/
/*#include<iostream>
#include<string>
using namespace std;
int main(){
    // string str = "anurag singh rajput";
    // cout<<str.length()<<endl;//0 to str.length()-1
    // int len=str.length();
    // cout<<len;

    // string str="anuragg";
    // cout<<str<<endl;
    // str.push_back('e');
    // str.push_back('e');
    // str.push_back('h');
    // str.push_back('e');

    // cout<<str<<endl;

    // str.pop_back();
    // str.pop_back();
    // str.pop_back();
    // cout<<str;

    // cout<<str<<endl;
    // string s="singh";
    // str=str+s;   //here +
    // str=str+"1234" +"mohaniya";   //here + act as append
    // cout<<str;
}*/

//reverse()
/*#include<iostream>
#include<algorithm>
#include<string.h>
using namespace std;
int main(){
    string s = "anurag";
    reverse(s.begin(), s.end());
    cout<<s;
}*/

//Ques::Input a string of even length and reverse the first half of the string.
/*#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    string s;
    getline(cin, s);
    int n = s.length();
    reverse(s.begin(), s.begin()+n/2);
    cout<<s;
}*/

//Ques::Input a string of length greater than 5 and reverse the substring from position 2 to 5 using inbuilt functions.
/*string str = "anurag"
reverse(str.begin())+1 , str.begin()+5)*/

                                                                   /*substr()*/






