/*Ques::Which sorting technique is used here?
A player is sorting a deck of cards numbered from 1 to 52. She first picks one card then picks the next card and
puts it after the first card if if it is bigger or before the first card if it is smaller, then she picks another
card and puts it into its proper position
a) Bubble sort
b) Insertion   //answer crct
c)Selection
d)none*/

//Ques::Majority Element  [Leetcode 169]

/*Ques::Given an array with N distinct elements, convert the given array to a form where all elements are in the range from 0 to N-1. The order
 of elements is the same , i.e., 0 is placed in the place of the smallest element, 1 is placed for the second smallest elemnet,..N-1 is placed for the
largest element.*/
/*#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int main(){
    int arr[] = {19,12,23,8,16};
    int n = 5;
    vector<int> v(n,0);  //0 allocation means not visited yet
    int x = 0;
    for(int i=0; i<n; i++){
    int min = INT_MAX;
    int mindx = -1;
        for(int j=0; j<n; j++){
            if(v[j]==1) continue;
            else{
                if(min>arr[j]){
                    min = arr[j];
                    mindx = j;
                }
            }
        }
        arr[mindx]=x;
        v[mindx] = 1;  //visited
        x++;
    }
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}*/  //tc = O(nsq)  //sc= O(1)

//if all given elements is +ve or -ve or in some specific range

/*#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int main(){
    int arr[] = {19,12,23,8,16};
    int n = 5;
    // vector<int> v(n,0);  //0 allocation means not visited yet
    int x = 0;
    for(int i=0; i<n; i++){
    int min = INT_MAX;
    int mindx = -1;
        for(int j=0; j<n; j++){
            if(arr[j]<=0) continue;
            else{
                if(min>arr[j]){
                    min = arr[j];
                    mindx = j;
                }
            }
        }
        arr[mindx]=-x;
        x++;
    }
    for(int i=0; i<n; i++){
    arr[i] = -arr[i];
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}*/

//Ques:: Assign Cookies [Leeetcode 455]

//Ques::Given an array, arr[] containing 'n' integers, the task is to find an integer (say K) such that after replacing each and every index of the aray by |ai - k|
//where (i belongs to [1,n]), results ina sorted array. if no such integer exists that satisfies the above condition then return -1.
#include<iostream>
#include<climits>
#include<algorithm>
#include<math.h>
using namespace std;
float max(float a, float b){
    if(a>=b) return a;
    else return b;
}
float min(float a, float b){
    if(a<b) return a;
    else return b;
}
int main(){
    int arr[]={5,3,10};
    int n = 3;
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
//range in [4,6] something like that
    float kmin = (float)(INT_MIN);
    float kmax = (float)(INT_MAX);
    bool flag = true;
    for(int i=0; i<n; i++){
        if(arr[i]>=arr[i+1]){
            kmin = max(kmax, (arr[i]+arr[i+1])/2.0);
        }
        else{
            kmax = min(kmax, (arr[i]+arr[i+1])/2.0);
        }
        if(kmin>kmax){
            flag = false;
            break;
        }

    }
    if(flag ==false) cout<<-1;  
    else{
        cout<<"Range of k is : ["<<kmin<<","<<(int)kmax<<"j";
    }
}
















