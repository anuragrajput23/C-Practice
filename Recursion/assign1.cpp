//Ques::Print increasing decreasing sequence
/*#include<iostream>
using namespace std;
void printIncDec(int n, int i){
    if(i>n) return;

    cout<<i<<" ";
    printIncDec(n, i+1);
    if(i>1) cout<<i-1<<" ";
}
int main(){
     int n;
     cin>>n;
     int i=1;
     printIncDec(n, i);
}*/

//Ques::Write a program to calculate the sum of odd numbers between a and b (both inclusive) using resursion

/*#include<iostream>
using namespace std;
void printsum(int a, int b, int &sum){
    //base case
    if(a>b) return;
    // if(a==b){
    //     if(a%2 != 0){
    //         sum +=a;
    //         return;
    //     }
    // }
    if(a%2!=0){ //odd
    sum += a;
    printsum(a+2, b, sum);

    }
    else{
        printsum(a+1,b, sum);
    }
}
int main(){
    int a,b;
    cin>>a>>b;
    if(a>b) swap(a,b);
    int sum=0;
    printsum(a,b,sum);
    cout<<sum;
}*/
//Ques::Given a positive integer, return true if it is a power of 2.

/*#include<iostream>
using namespace std;
bool isPowerOf2(int n){
    if(n == 1){
        return true;
    }
    if(n%2!=0) return false;
    return isPowerOf2(n/2);
}
int main(){
    int n;
    cin>>n;

    if(isPowerOf2(n)) cout<<"Yes,a power of 2"<<endl;
    else cout<<"No, not a power of 2";

}*/













