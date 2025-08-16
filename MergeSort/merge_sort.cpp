/*#include<iostream>
#include<vector>
using namespace std;
void merge(vector<int> &a, vector<int> &b, vector<int> &res){
    int i=0; //for a
    int j=0; //b
    int k=0; //res
    while(i<a.size() && j<b.size()){
    if(a[i]<b[j]){
        res[k++]=a[i++];
    }
    else{  //b[j]<=a[j]
    res[k++]=b[j++];
    }
    }
    if(i==a.size()){ //a is at end
    while(j<b.size()){
        res[k++]=b[j++];

        }
    }
    if(j==b.size()){
        while(i<a.size()){
            res[k++]=a[i++];
        }
    }
}
int main(){
    int arr[] = {1,4,5,8};
    int n1 = sizeof(arr)/sizeof(arr[0]);
    vector<int> a(arr, arr+n1);
    // for(int i=0; i<n1;i++){
    //     cout<<a[i]<<" ";
    // }
    int brr[]= {2,3,6,7,10,12};
    int n2 = sizeof(brr)/sizeof(brr[0]);
    vector<int> b(brr, brr+n2);
    vector<int> res(n1+n2);
    merge(a,b,res);
    for(int i=0;i<res.size();i++){
        cout<<res[i]<<" ";
    }

}*/

                                        /*Divide and conquer*/
/*#include<iostream>
#include<vector>
using namespace std;
void merge(vector<int> &a, vector<int> &b, vector<int> &res){
    int i=0; //for a
    int j=0; //b
    int k=0; //res
    while(i<a.size() && j<b.size()){
    if(a[i]<b[j]){
        res[k++]=a[i++];
    }
    else{  //b[j]<=a[j]
    res[k++]=b[j++];
    }
    }
    if(i==a.size()){ //a is at end
    while(j<b.size()){
        res[k++]=b[j++];
        }
    }
    if(j==b.size()){
        while(i<a.size()){
            res[k++]=a[i++];
        }
    }
}
void mergeSort(vector<int> &v){
    int n=v.size();  //5,1,3,0,4,9,6 divide it in two parts n/2 and its remainining
    if(n==1) return;
    int n1 = n/2;
    int n2 = n-n/2;  //n1 = 3, n2 = 4;
    vector<int> a(n1), b(n2);
    //copy pasting elements
    for(int i=0; i<n1;i++){
        a[i] = v[i];
    }
    for(int i=0; i<n2; i++){
        b[i] = v[i+n1];
    }
    //magic aka recursion
    mergeSort(a);
    mergeSort(b);
    //merge
    merge(a,b,v);
    a.clear();  //to save space complexity
    b.clear();
    }
int main(){
    int arr[] = {5,1,3,0,4,9,6};
    int n = sizeof(arr)/sizeof(arr[0]);
    vector<int> v(arr, arr+n);
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
    mergeSort(v);
    for(int i=0; i<v.size(); i++){
        cout<<v[i]<<" ";
    }
}*/
//merge sort is stable, TC = O(n.log n), SC = O(nlog n)
/*it is used in sorting linked list
it is used in count inversion*/

//practice
// "implement merge sort algorithm to sort an array of elements in decreasing order"



                                                                 /*count Inversions*/
// Two elements of an array a, a[i] and a[j] form an inversion if a[i]>a[j] and i<j. Given an array of integers. find the inversion count in the array.
//soln : if a={5,1,8,2,3};
/*a[0]>a[1]  (5 1) (5 2) (5 3) (8 2) (8 3 ) total no of inversion = 5*/
 //brute soln               /*method 1*/









