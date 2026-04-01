#include<iostream>//O(2^x)
using namespace std;
int knapsack_problem(vector<int>&val,vector<int>&weight,int W,int n){
    if(n==0 or W==0) return 0;
    
    if(weight[n-1]<=W){
    //included
       int ans1= knapsack_problem(val,weight,W-weight[n-1],n-1)+ val[n-1];
    //exclude
       int ans2= knapsack_problem(val,weight,W,n-1);
       return max(ans1,ans2);
    }
    else{
        //exclude
       return  knapsack_problem(val,weight,W,n-1);
    }
}
int knapsack_problem_memoization(vector<int>&val,vector<int>&weight,int W,int n,vector<vector<int>>&dp){
    if(n==0 or W==0) return 0;
    
    if(dp[n][W]!=-1) return dp[n][W];
    if(weight[n-1]<=W){
    //included
       int ans1= knapsack_problem_memoization(val,weight,W-weight[n-1],n-1,dp)+ val[n-1];
    //exclude
       int ans2= knapsack_problem_memoization(val,weight,W,n-1,dp);
       dp[n][W]= max(ans1,ans2);
    }
    else{
        //exclude
       dp[n][W]= knapsack_problem_memoization(val,weight,W,n-1,dp);
    }
    return dp[n][W];
}
int knapsack_problem_tabulation(vector<int>&val,vector<int>&weight,int W,int n){
    vector<vector<int>>dp(n+1,vector<int>(W+1,0));

    for(int i=1;i<n+1;i++){
        for(int j=1;j<W+1;j++){
           int itemWeight=weight[i-1];
           int itemVal=val[i-1];

           if(itemWeight<=j){
             dp[i][j]=max(itemVal+dp[i-1][j-itemWeight],dp[i-1][j]);
           }
           else{
            dp[i][j]=dp[i-1][j];
           }
        }
    }
    for(int i=0;i<n+1;i++){
        for(int j=0;j<W+1;j++){
            cout<<dp[i][j]<<" ";
        }
        cout<<"\n";
    }
    return dp[n][W];
}

  
int main(){
    vector<int>val={15,14,10,45,30};
    vector<int>weight={2,5,1,3,4};
     
     int W=7;
     int n=5;
    
    vector<vector<int>>dp(n+1,vector<int>(W+1,-1));
    //cout<<knapsack_problem(val,weight,W,n)<<endl;
    //cout<<knapsack_problem_memoization(val,weight,W,n,dp)<<endl;
    cout<<knapsack_problem_tabulation(val,weight,W,n)<<endl;
    return 0;

}