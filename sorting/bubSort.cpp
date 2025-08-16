// bubble sort
/*#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n=6;
    int arr[6] = {5, 4, 6, 3, 2, 1};
    for(int i=0;i<6;i++){
        cout<<arr[i]<<" ";
    }
    for(int i=0; i<n-1; i++){  //n-1 pass
    //traverse
    for(int j=0; j<n-1-i; j++){
        if(arr[j]>arr[j+1]){ //swap
        // int temp=arr[j];
        // arr[j]=arr[j+1];
        // arr[j+1]=temp;
        swap(arr[j], arr[j+1]);
        }
    }
    }
    cout<<endl;
     for(int i=0;i<6;i++){
        cout<<arr[i]<<" ";
    }
}*/

// Ques::Given an array, find if it is sorted or not ?
/*#include<iostream>
#include<string>
using namespace std;
int main(){
    int n= 4;
    int arr[]={1, 2, 3, 4};
   int flag = true; //sorted
   for(int i=0; i<n-1; i++){
    if(arr[i]>arr[i+1]){
        flag = false;
        break;
    }
   }
   if(flag == true) cout<<"sorted hai";
   else cout<<"sorted nahi";
}*/

/*Bubble sort optimised*/
/*#include <iostream>
using namespace std;
int main()
{
    int n = 4;
    int a[] = {1, 2, 5, 6};
    for (int i = 0; i < n-1 ; i++)
    { // n-1 pass
        // traverse
        bool flag = true;
        for (int j = 0; j < n - 1 - i; j++){
        // swap
            if (a[j] > a[j + 1])
            {
                swap(a[j], a[j + 1]);
                flag = false;
            }
        }
        if (flag == true)
        { // swapping not happened
            break;
        }
    }
    for (int i = 0; i < n; i++)
    {
            cout << a[i] <<" ";
    }
}*/


/*stable and unstable sort*/
/*arr -> 51  3  52  1  2

after sorting  ->>  1  2  3   51   52   -> stable
               ->>  1  2  3   52   51   -> unstable*/

/*conclusion : bubble sort is stable sort*/
//How much maximum swaps are needed to sort array of length 6?


//soln : total no. of swap = total no. of operations  [in worst case]
                        // = n(n-1)/2 = 6.5/2=15 answer.


