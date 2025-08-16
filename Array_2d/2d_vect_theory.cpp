/*#include<iostream>
#include<vector>
using namespace std;
int main(){
    //declaring twod vector of v

    vector<int> v1;
    v1.push_back(1);
    v1.push_back(2);
    v1.push_back(3);

    vector<int> v2;
    v2.push_back(4);
    v2.push_back(5);

    vector<int> v3;
    v3.push_back(6);
    v3.push_back(7);
    v3.push_back(8);
    v3.push_back(9);
    v3.push_back(10);

    vector<vector<int>> v;  //{{1,2,3}, {4,5}, {6,7,8,9,10}}
    v.push_back(v1);
    v.push_back(v2);
    v.push_back(v3);

    cout<<v[2][4];

}*/
 /*Note: passing of 2d arrays into functions shows only "pass by reference"*/
 //you cant pass without mentioning its size.

 /*#include<iostream>
 using namespace std;
 void change(int a[]){
    a[0]=9;
 }
 void change2D(int arr[3][3]){
    arr[0][0]=100;
 }
 int main(){
    // int a[3]={1,2,3};
    // cout<<a[0]<<endl;

    // change(a);
    // cout<<a[0];

   int arr[3][3]={{1,2,3},{4,5,6},{7,8,9}};
   cout<<arr[0][0]<<endl;
   change2D(arr);
   cout<<arr[0][0]<<endl;
   }*/

   //passing 2d vector To Function
   /*#include<iostream>
   #include<vector>
   using namespace std;
   void change2DVector(vector< vector<int> >&v){
      v[0][1] = 100;

   }
   void length(vector<vector<int>> &v){
      cout<<v.size()<<endl;
   }
   int main(){
      vector<int> v1;
    v1.push_back(1);
    v1.push_back(2);
    v1.push_back(3);

    vector<int> v2;
    v2.push_back(4);
    v2.push_back(5);

    vector<int> v3;
    v3.push_back(6);
    v3.push_back(7);
    v3.push_back(8);
    v3.push_back(9);
    v3.push_back(10);

    vector<vector<int>> v;  //{{1,2,3}, {4,5}, {6,7,8,9,10}}
    v.push_back(v1);
    v.push_back(v2);
    v.push_back(v3);

    cout<<v[0][1]<<endl;
    change2DVector(v);
    cout<<v[0][1]<<endl;
    length(v);
    cout<<v[0].size()<<endl;
    cout<<v[1].size()<<endl;
    cout<<v[2].size()<<endl;

   }*/

   // 2D vector declaration
   /*#include<iostream>
   #include<vector>
   using namespace std;
   int main(){
      // vector<int> v1(5,3);
      // int arr[3][4];
      vector< vector<int> > v(3, vector<int> (4,2));
      // cout<<v.size()<<endl;
      for(int i=0;i<3; i++){
         for(int j=0; j<4; j++){
            cout<<v[i][j]<<" ";
         }
         cout<<endl;
      }
      cout<<endl;
            cout<<v.size()<<endl;
            cout<<v[1].size()<<endl;
}*/
//Ques::Given an integer 'numRows', generate pascal's triangle[leetcode 118 and 119]
/*#include<iostream>
#include<vector>
using namespace std;
int main(){
   int m=5;
   vector< vector<int> > v;
   for(int i=1; i<=5; i++){
      vector<int> a(i);
      v.push_back(a);
   }
   //generate
   for(int i=0;i<m;i++){
      for(int j=0; j<=i;j++){
         if(j==0 || j==i){
            v[i][j] = 1;
         }
         else{
            v[i][j] = v[i-1][j] + v[i-1][j-1];
         }
      }
   }

//print
 for(int i=0;i<m;i++){
      for(int j=0; j<=i;j++){
         cout<<v[i][j]<<" ";
      }
      cout<<endl;
   }
}*/
 //by using functions
/*#include<iostream>
#include<vector>
using namespace std;
vector< vector<int> > pascal(int numRows){
          int m=numRows;
   vector< vector<int> > v;
   for(int i=1; i<=m; i++){
      vector<int> a(i);
      v.push_back(a);
   }
   //generate
   for(int i=0;i<m;i++){
      for(int j=0; j<=i;j++){
         if(j==0 || j==i){
            v[i][j] = 1;
         }
         else{
            v[i][j] = v[i-1][j] + v[i-1][j-1];
         }
      }
   }
   return v;

}
int main(){
//print
vector<vector<int>> v=pascal(5);
 for(int i=0;i<v.size();i++){
      for(int j=0; j<=i;j++){
         cout<<v[i][j]<<" ";
      }
      cout<<endl;
   }
}*/

//Ques::Score after flipping matrix[861]
//Ques::Write an efficient algorithm that searches for a value target in an m x n integer matrix which has tthe following properties:
//* Integers in each row are sorted in ascending from left to right.
//* Integers in each column are sorted in ascending from top to bottom.   [Leetcode 240]

