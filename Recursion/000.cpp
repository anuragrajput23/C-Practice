// #include<iostream>
// using namespace std;
// void greet(){
//     cout<<"Hii, namaste"<<endl;
// }
// int product(int a, int b){
//     return a*b;
// }
// int main(){
//     // int x=product(2,4);
//     // cout<<x<<endl;
//     // greet();
//     int a=6;
//     int b=8;
//     cout<<a<<" "<<b<<endl;
//     swap(a,b);
//     cout<<a<<" "<<b<<endl;

// }
    //function calls
/*#include<iostream>
using namespace std;
void gun(){
    return;
    cout<<"namaskaram aapno bharatvarsh"<<endl;
}
void fun(){
    cout<<"hello anu"<<endl;
    gun();
}
int main(){
    fun();
}*/

//Ques::Make a function which calculates the facyorial of n using recursion
//by using loop
/*#include<iostream>
using namespace std;
void factUpto(int n){
    int f = 1;
    for(int i=1; i<=n; i++){
        f *= i;
        cout<<f<<endl;
    }
}
int main(){
    factUpto(5);
}*/
//by using recursion
/*#include<iostream>
using namespace std;
int  factorialNum(int n){
    //basecase
    if(n==1 || n==0) return 1;
    int fact=n*factorialNum(n-1);
    return fact;

}
int main(){
    int res=factorialNum(5);
    cout<<res;
}*/

//print n to 1
/*#include<iostream>
using namespace std;
void print(int n){
    if(n==0) return;     //base caase
    cout<<n<<endl;
    print(n-1);
}
int main(){
    int n;
    cin>>n;
    print(n);
}
*/
//by loop
// #include<iostream>
// using namespace std;
// void print(int n){
//     while(n>0){
//         cout<<n<<endl;
//         n--;
//     }
// }
// int main(){
//     print(6);
// }

//Ques::Print 1 to n (extra parameter)
//by using loop
// #include<iostream>
// using namespace std;
// void print(int n){
//     int i=1;
//     while(i<=n){
//         cout<<i;
//         i++;
//     }
// }
// int main(){
//     int n;
//     cin>>n;
//     print(n);
// }

/*#include<iostream>
using namespace std;
void print(int i, int n){
if(i>n) return;
cout<<i<<endl;
print(i+1,n);
}
int main(){
    int n;
    cin>>n;
    print(1,n);
}*/

//Ques::Print sum from 1 to n (Return type)
/*#include<iostream>
using namespace std;
void sum1ToN(int sum, int n){
    if(n==0){
        cout<<sum<<endl;
        return;
    }
    sum1ToN(sum+n,n-1);
}
int main(){
    sum1ToN(0,6);
}*/

//by using return type
/*#include<iostream>
using namespace std;
int summation(int n){
    if(n==0) return 0;
    return n+summation(n-1);
}
int main(){
    // int n;
    // cin>>n;
    cout<<summation(5);
}*/

//Ques::Make a function which calculates 'a' raised to the power 'b' using resursion.
/*#include<iostream>
using namespace std;
int power(int a, int b){
    // if(a==0 && b==0){
    //     cout<<"0 raised to the pwer 0 is not defined";
    //     return -100;
    // }
    int p = 1;
    for(int i=1; i<=b; i++){
        p *= a;
    }
    return p;
}
//by using recursion
int pow(int a, int b){
    if(b==0) return 1;
    return a*pow(a,b-1);
}
int main(){
    int a;
    cout<<"enter base : ";
    cin>>a;
    int b;
    cout<<"enter power/exponent : ";
    cin>>b;
    cout<<a<<" raised to the power "<<b<<" is "<<pow(a,b);
}*/

//Recursive solution  :  T.C =  O(b)   SC=O(b)
//Iterative solution  : TC = O(b)  SC = O(1)




