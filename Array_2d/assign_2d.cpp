// Ques::Write a program to store 10 at every index of a 2d matrix with 5 rows and 5 cols
/*#include<iostream>
using namespace std;
int main(){

    int a[3][3];
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            cin>>a[i][j];
        }
    }
    cout<<endl;
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}*/

// Ques::WAP to add two matrices and save the result in one of the given matrices.
/*#include<iostream>
using namespace std;
int main(){
    int m,n;
    cout<<"Enter your row size:";
    cin>>m;
    cout<<"Enter your cols size: ";
    cin>>n;
    int a[m][n];
    int b[m][n];
    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
            cin>>a[i][j];
        }
    }
    cout<<endl;
    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
            cin>>b[i][j];
        }
    }
    int c[m][n];
    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
            c[i][j]=a[i][j]+b[i][j];
        }
    }
    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
            cout<<c[i][j]<<" ";
        }
        cout<<endl;
    }
}*/

// Quees::Given a matrix 'A' of dimension n x m and 2 coordinates from (l1, r1) to (l2,r2). Return the sum of the rectangle from (l1, r1) to (l2, r2).
/*#include<iostream>
using namespace std;
int main(){
    int n, m;
    cin>>n>>m;
    int a[n][m];
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cin>>a[i][j];
        }
    }
    int l1,r1,l2,r2;
    cin>>l1>>r1>>l2>>r2;
    int sum=0;
    for(int i=min(l1,l2); i<=max(r1, r2); i++){
        for(int j=min(r1, r2); j<=max(r1, r2); j++){
            sum += a[i][j];
        }
    }
    cout<<"sum:"<<sum;
}*/

// Ques::WAP to print the row number having the maximum sum in a given matrix.

/*#include <iostream>
#include <climits>
using namespace std;
int main()
{
    int n, m;
    ;
    cin >> m >> n;
    int a[n][m];
    // taking input
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> a[i][j];
        }
    }
    cout << endl;
    // for (int i = 0; i < m; i++)
    // {
    //     for (int j = 0; j < n; j++)
    //     {
    //         cout << a[i][j] << " ";
    //     }
    // }
    int maxi = INT_MIN;
    int index = -1;
    for (int i = 0; i < m; i++)
    {
        int sum = 0;
        for (int j = 0; j < n; j++)
        {
            sum += a[i][j];
        }

        if (maxi < sum)
        {
            maxi = sum;
            index=i;
        }
    }

    cout << "the row with maximum sum is : " << index + 1 << endl;
}*/

//Ques::WAP to display the elements of middle row and the elements of middle column of a 2D matrix.
//[Assuming the 2d arrray to be a square matrix with odd dimensions i.e., 3x3, 5x5, 7x7 etc..]
/*#include<iostream>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    int a[n][m];
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cin>>a[i][j];
        }
    }
    cout<<endl;
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            if(i==n/2 || j==n/2)
            {
             cout<<a[i][j]<<" ";
            }
            else{
                cout<<" ";
            }
        }
        cout<<endl;
    }
}*/

//Ques::WAP to print the elements of both the diagonals in a square matrix.
/*#include<iostream>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    int a[n][m];
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cin>>a[i][j];
        }
    }
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            if(i==j || i+j==n-1){
                cout<<a[i][j]<<" ";
            }
            else{
                cout<<" ";
            }
        }
        cout<<endl;
    }
}*/

//Ques::WAP to rotate the matrix by 90 degrees anti-clockwise.
/*#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int a[n][n];
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cin>>a[i][j];
        }
    }
    cout<<endl;
    //finding the transpose of the given matrix
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i<j){
                swap(a[i][j], a[j][i]);
        }
        }
    }
        // reverse each column one by one
        for(int j=0; j<n; j++){
            for(int i=0; i<n/2; i++){
                swap(a[i][j], a[n-i-1][j]);
            }
        }
        cout<<"the rotated matrix is : "<<endl;
        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                cout<<a[i][j]<<" ";
            }
            cout<<endl;
        }
}*/

//WAP to print the matrix in wave form.
/*#include<iostream>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    int arr[n][m];
    //taking inputs
    cout<<"enter your array's elements:";
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cin>>arr[i][j];
        }
    }
    //printing wave form
    for(int j=0;j<m;j++){
        if(j%2==0){
            for(int i=n-1; i>=0; i--){
                cout<<arr[i][j]<<" ";
            }
        }
        else{
            for(int i=0; i<n; i++){
                cout<<arr[i][j]<<" ";
            }
        }
    }
}*/
//Given a positive integer n, generate a n x n matrix filled with elements from 1 to n^2 in spiral order.[leetcode 59]
/*#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int a[n][n];
    int i=0; int k=1;
    while(k <= n*n){
        //left to right
         int j=i;
        while(j < n-i){
            a[i][j++] = k++;
        }

        //top to bottom
        j = i+1;
        while(j<n-i){
            a[j++][n-1-i]=k++;
        }
        //right to left
        j=n-i-2;
        while(j>i){
            a[n-i-1][j--]=k++;
        }
        //bottom to top
        j=n-i-1;
        while(j>i)
        {
            a[j--][i]=k++;

        }
        i++;
        }
        //printing the spiral matrix
        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                cout<<a[i][j]<<" ";
            }
            cout<<endl;
        }
}*/
 /*Lecture_005*/
 /*Ques::Given an mxn integer matrix, if an element is 0, set its entire row and column*///leetcode 73
#include<iostream>
using namespace std;
int main(){
    int m,n;
    cin>>m>>n;
    int a[m][n];
    cout<<"Enter your desired elements:";
    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
            cin>>a[i][j];
        }
    }
    cout<<endl;
    // int b[][];
    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
            if(a[i][j]==0){
                for(int t=0; t<m; t++)  b[i][j]=0;
            }
        }
    }
}