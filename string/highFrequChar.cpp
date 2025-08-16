//Ques::Given a strings consisting of lowercase english alphabets.print the character that is occuring most number of times.
/*#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    string s = "anurag";
    int max = 0;
    for(int i=0; i<s.length(); i++){
        char ch = s[i];
        int count = 1;
        for(int j=i+1; j<s.length(); j++){
            if(s[j]==s[i]) count++;
        }
        if(max<count) max=count;
    }

     for(int i=0; i<s.length(); i++){
        char ch = s[i];
        int count = 1;
        for(int j=i+1; j<s.length(); j++){
            if(s[j]==s[i]) count++;
        }
        if(count==max){
            cout<<ch<<" "<<max<<endl;
        }
        if(max<count) max=count;
    }
    // cout<<max;
}*/

//optimised method

/*#include<iostream>
#include<string>
#include<vector>
using namespace std;
int main(){
    string s = "leetcode";
    vector<int> arr(26, 0);
    for(int i=0; i<s.length();i++){
        char ch = s[i];
        int ascii = (int)ch;
        arr[ascii-97]++;
    }
    int mx = 0;
    for(int i=0; i<26; i++){
        if(arr[i]>mx) mx=arr[i];
    }
    for(int i=0; i<26; i++){
        if(arr[i]==mx){
            int ascii=i+97;
            char ch = (char)ascii;
            cout<<ch<<" "<<mx<<endl;
        }
    }
}*/

                                                                                 /*stringstream class*/
//Ques::given a sentence, split every single word of the sentence and print in a new line.
/*#include<iostream>
#include<string>
#include<algorithm>
#include<vector>
#include<sstream>
using namespace std;
int main(){
    string str = "raghav is   a maths teacher";
    stringstream ss(str);
    string temp;
    while(ss>>temp){
        cout<<temp<<endl;
    }
}*/

//Ques::Given a sentence 'str', return the word that is occuring most number of times in that sentence.
/*#include<iostream>
#include<string>
#include<algorithm>
#include<vector>
#include<sstream>
using namespace std;
int main(){
    string str = "Raghav is a maths teacher. he is a DSA mentor as well";
    stringstream ss(str);
    string temp;
    vector<string> v;
    while(ss>>temp){
        v.push_back(temp);
    }
    //vector print
    for(int i=0; i<v.size(); i++){
        cout<<v[i]<<endl;
    }
    cout<<endl;
    sort(v.begin(), v.end());
    int maxCount=1;
    int count=1;
     for(int i=1; i<v.size(); i++){
        if(v[i]==v[i-1]) count++;
        else count=1;
        maxCount=max(maxCount, count);
    }
    count =1;
    for(int i=1; i<v.size(); i++){
        if(v[i]==v[i-1]) count++;
        else count = 1;
        if(count==maxCount){
            cout<<v[i]<<" "<<maxCount<<endl;
        }


    }
    // cout<<maxCount;
}*/

/*stoi -> string to Intrger*/
/*stoll -> string to long long*/
/*#include<iostream>
#include<string>
#include<algorithm>
// #include<sstream>
using namespace std;
int main(){
    // string str = "123456";
    // int x = stoi(str);
    // cout<<x+1<<endl;

    // int a=1234567;
    // string s = to_string(a);
    // cout<<s;

    string s = "1234567891234";
    long long x = stoll(s);
    cout<<x;
}*/




















