                                                                 /*count Inversions*/
// Two elements of an array a, a[i] and a[j] form an inversion if a[i]>a[j] and i<j. Given an array of integers. find the inversion count in the array.
//soln : if a={5,1,8,2,3};
/*a[0]>a[1]  (5 1) (5 2) (5 3) (8 2) (8 3 ) total no of inversion = 5*/
 //brute soln               /*method 1*/

/*#include<iostream>
#include<vector>
using namespace std;
int main(){
    // int arr[] = {5,1,3,0,4,9,6}; //51 53 50 54 10 30 96 total 7 inversions
    int arr[] = {5,1,8,2,3};
    int n = sizeof(arr)/sizeof(arr[0]);
    vector<int> v(arr, arr+n); //same as arr, copy
    for(int i=0; i<v.size(); i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
    int count = 0;
    for(int i=0; i<n-1; i++){
        for(int j=i+1;j<n;j++){
            if(v[i]>v[j]) count++;
        }
    }
    cout<<count;  //tc is O(nsq)
}*/


#include<iostream>
#include<vector>
using namespace std;
    int c=0;
    int inversion(vector<int> &a, vector<int> &b){
        int i=0;
        int j=0;
        int count = 0;
        while(i<a.size() && j<b.size()){
            if(a[i]>b[j]){ count += (a.size()-i);
            j++;
        }
        else{
            i++;
        }
        }
        return count;
    }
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
    //count the inversions
    c += inversion(a,b);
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
   cout<<c;
}