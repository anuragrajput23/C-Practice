#include<iostream>
using namespace std;
int partition(int arr[], int si, int ei){
    int pivotElement = arr[si];
    int count = 0;
    for(int i=si; i<=ei; i++){
        if(arr[i]<pivotElement) count++;
    }
    int pivotIdx = count + si;
    swap(arr[si], arr[pivotIdx]);
    int i = si;
    int j= ei;
    while(){

    }
}
void quicksort(int arr[], int si, int ei){
    //5,1,8,2,7,6,3,4
    if(si>=ei) return;
    int pi = partition(arr, si, ei);  //
    //4 1 3 2 5 7 8 6
    quicksort(arr,si,pi-1);
    quicksort(arr,pi+1,ei);

}
int main(){
    int arr[] = {5,1,8,2,7,6,3,4};
    int n = sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<8;i++){
        cout<<arr[i]<<" ";
    }
    quicksort(arr,0,n-1);
}       `