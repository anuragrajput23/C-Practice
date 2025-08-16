//Ques::Push zeroes to end while maintaining the relative order of other elements.
/*#include<iostream>
using namespace std;
int main(){
    int arr[]={5, 0, 1, 2, 0, 0, 4, 0, 3};
    int n=9;
    for(int i=0;i<n; i++){
        cout<<arr[i]<<" ";

    }
    //buubble sort
    for(int i=0; i<n-1;i++){  //n-1 passes
    for(int j=0; j<n-1-i; j++){
        if(arr[j]==0){  //swap
        swap(arr[j], arr[j+1]);

        }
    }
    }

cout<<endl;
for(int i=0; i<n; i++){
    cout<<arr[i]<<" ";
}
}*/

//summary : bubble sort -> T.C -> O(nsq)
//          inbuilt sort -> T>C -> O(n.logn)

