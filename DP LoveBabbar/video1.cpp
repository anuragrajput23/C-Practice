#include<iostream>
#include<vector>
using namespace std;
int solveMem(int n, vector<int> &dp){
    if(n==0) return 0;
    if(n==1) return 1;
    if(dp[n] != -1){
        return dp[n];
    }

    int ans = solveMem(n-1, dp) + solveMem(n-2, dp);
    //step 2:
    // dp[n] = ans;
    return dp[n] = ans;
}
//Rec + memorization
//step 1: create dp array + pass in function
//step2: store ans in dp array
//step 3: check if dp array is already has answer, if yes, then return. just after the base case

//Bottom-up approach
//step1: dp array creation
//step 2: Base case analysis of Rec and update dp array accordingly
//step3: Find the range for the changing variable and copy paste the logic
/*int solveTab(int n){
    //step 1: create a dp arry
    vector<int> dp(n+1, 0);

    //step2: base case and update DP array
    dp[0]=0;
    dp[1]=1;

    //step 3;
    for(int i=2; i<=n; i++){
        int ans = dp[n-1] + dp[n-2];
        dp[i] = ans;
    }
    return dp[n];
}*/

int solveTab(int nthTerm){
    //step 1: create DP array
    vector<int> dp(nthTerm+1, 0);

    //step 2 : update Dp array, basis on Reecursion base case
    dp[0] = 0;
    dp[1] = 1;

    //step 3: find range and copynpaste
    for(int n=2; n<=nthTerm; n++){
        int ans = dp[n-1] + dp[n-2];
        dp[n] = ans;
    }
    return dp[nthTerm];
}

int solveTab50(int nthTerm){
    //step 1: replace dp array with your optimised storage structure && remove dp array creation and updatio part
    int prev1 = 1;   //order matter karta hai
    int prev2 = 0;
    int curr;

    //step2: dp values -> replace prev1, prev2
    for(int n=2; n<=nthTerm; n++){
        int ans = prev1 + prev2;
        curr = ans;

        //step 3: take care of the movement and updation of prev1 , prev2
        prev2 = prev1;
        prev1 = curr;
    }
    // return prev1;
    return curr;
}
int main(){
    int n;
    cout<<"Enter the value of n"<<endl;
    cin>>n;

    //step 1:
    // vector<int> dp(n+1, -1);
    // int ans = solveMem(n, dp);
    // cout<<"ans is ->"<<solveTab(n)<<endl;
    cout<<"ans is->"<<solveTab50(n);
}