/*#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr[n];
    //taking input
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    cout<<endl;
    for(int i=1; i<n; i++){
        int j=i;
        // while(j>=1){
        //     if(arr[j]>=arr[j-1]) break;
        //     else{
        //         swap(arr[j], arr[j-1]);
        //         j--;
        //     }
        while(j>=1 && arr[j]<arr[j-1]){
            swap(arr[j], arr[j-1]);
        }
        }

    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
}
*/
//worst case -> O(nsq)
//Avg case -> O(nsq)
//Best case -> O(n)
//INsertion is stable

//Ques::What will the array look like after the first iteration of selection sort [2,3,1,6,4]
// 1 3 2 6 4 ans

// Ques:: sort a string in decrasing order of values associated afetr removal of values smaller than x.
//  already done previous lecture