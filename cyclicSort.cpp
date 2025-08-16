#include<iostream>
using namespace std;

int main(){
    int n;
    cin>>n;

    int arr[100];

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    //cyclic sort code ??
    //4 1 6 2 5 3
    int i=0;
    while(i<n){
        int correctIdx = arr[i]-1;
        if(i==correctIdx)i++;
        else{
            swap(arr[i],arr[correctIdx]);
        }
    }

    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}