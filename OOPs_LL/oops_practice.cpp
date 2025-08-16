// #include<iostream>
// using namespace std;
// class Student{  //user defined data type
//     public:
//     string name;
//     int roll;
//     float percent;

//     Student(int r, string n){
//         roll = r;
//         name = n;
//     }
//     Student(string n, int r, float p){
//         name = n;
//         roll = r;
//         percent = p;
//     }
// };
// int main(){
    // Student s("garuna", 76, 92.6);
    // Student s(89, "golden");
    // cout<<s.name<<" "<<s.roll<<" "<<s.percent;
    // int x=7;
    // student s;
    // s.name="raghav";
    // s.roll=23;
    // s.percent = 92.6;
    // cout<<s.name;
    // s.name = "Golden";
    // cout<<s.name;

    // student y;
    // y.name = "anurag";
    // y.roll=1320;
    // y.percent=90;
    // cout<<y.name;

    // student z = s;  //copying s to z (deep copy)
    // cout<<z.roll;
    // z.name="garuna";
    // cout<<s.name;

    // Student s ={"anu", 23, 92.6};
//     return 0;

// }

#include<iostream>
using namespace std;
int min(float x, float y){
    if(x<y) return x;
    else return y;

}
int min(int a, int b){
    if(a<b) return a;
    else return b;
}
int min(int a, int b, int c){
    if(a<=b &&  a<=c) return a;
    else if(b<=a && b<=c) return b;
    else return c;
}
int main(){
// cout<<min(5,8,1);
cout<<min(1.4, 3.8);
}
