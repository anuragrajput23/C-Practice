//Ques::Input a string and concatenate with its reverse string and print it.
/*#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    string str;
    cin>>str;
    string temp = str;
    reverse(temp.begin(), temp.end());
    str += temp;
    cout<<str;
}*/

//Ques::Find the second largest digit in the string consisting of digits from '0' to '9'.
/*#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    string str;
    cin>>str;
    char max1 ='!';
    char max2 ='!';

    for(int i=0; i<str.size(); i++){
        if(max1 < str[i]){
            max2 = max1;
            max1 = str[i];
        }
        else if(max2 < str[i] && max1 != str[i]) max2 = str[i];
    }
    if(max2 == '!') cout<<"no second largest numvber";
    else cout<<max2<<endl;
}*/

//Ques::Input a string and return the number of substrings that contains only vowels.
#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    
}