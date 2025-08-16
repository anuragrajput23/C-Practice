/*#include<iostream>
#include<climits>
using namespace std;
int main(){
    int arr[]={5,3,1,4,2};
    int n = 5;

//For each loop :
for(int ele : arr){
    cout<<ele<<" ";
}
cout<<endl;

//selection sort
for(int i=0; i<n-1; i++){
    int min = INT_MAX;
    int mindx = -1;
    //minimum element calculation in orange box
    for(int j=i; j<n; j++){
        if(arr[j]<min){
            min = arr[j];
            mindx = j;
        }
    }
    swap(arr[i], arr[mindx]);
}
for(int ele : arr){
    cout<<ele<<" ";
}
}*/
//selection sort unstale hota hai

// #include<iostream>
// #include<climits>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     int arr[n];
//     for(int i=0;i<n;i++){
//         cin>>arr[i];
//     }

//     //sorting
//     for(int i=0;i<n;i++){
//         for(int j= i+1;j<n;j++){
//             if(arr[i]>arr[j]){
//                 swap(arr[i],arr[j]);
//             }
//         }
//     }

//     for(int i=0;i<n;i++){
//         cout<<arr[i]<<" ";
//     }
//     return 0;
// }
