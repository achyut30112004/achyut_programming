#include<iostream>
using namespace std;
int longest_common_subsequence_recursion(string s1,string s2){
    int n=s1.length(),m=s2.length();
    if(n==0 or m==0) return 0;
     
    if(s1[n-1]==s2[m-1]){
      return longest_common_subsequence_recursion(s1.substr(0,n-1),s2.substr(0,m-1))+1;
    }
    else{
        int num1= longest_common_subsequence_recursion(s1.substr(0,n-1),s2);
        int num2= longest_common_subsequence_recursion(s1,s2.substr(0,m-1));
        return  max(num1,num2);
    }
}
int longest_common_subsequence_memoization(string s1,string s2,vector<vector<int>>&dp){
    int n=s1.length(),m=s2.length();
    if(n==0 or m==0) return 0;
    if(dp[n][m]!=-1) { return dp[n][m];}
    if(s1[n-1]==s2[m-1]){
      dp[n][m]=longest_common_subsequence_memoization(s1.substr(0,n-1),s2.substr(0,m-1),dp)+1;
    }
    else{
        int num1= longest_common_subsequence_memoization(s1.substr(0,n-1),s2,dp);
        int num2= longest_common_subsequence_memoization(s1,s2.substr(0,m-1),dp);
        dp[n][m]=  max(num1,num2);
    }
 
    return dp[n][m];
}
int longest_common_subsequence_tabulation(string s1,string s2){
    int n=s1.length(),m=s2.length();
    if(n==0 or m==0) return 0;
    vector<vector<int>>dp(n+1,vector<int>(m+1,0));

    for(int i=1;i<n+1;i++){
        for(int j=1;j<m+1;j++){
            if(s1[i-1]==s2[j-1]){
                dp[i][j]=dp[i-1][j-1]+1;
            }
            else{
                dp[i][j]=max(dp[i-1][j],dp[i][j-1]);
            }
        }
    }
    return dp[n][m];
}
int main(){
    string s1;
    cout<<"Enter s1:";cin>>s1;
    string s2;
    cout<<"Enter s2:";cin>>s2;

    int n=s1.length(),m=s2.length();

    vector<vector<int>>dp(n+1,vector<int>(m+1,-1));

    cout<<longest_common_subsequence_recursion(s1,s2)<<endl;
    cout<<longest_common_subsequence_memoization(s1,s2,dp)<<endl;
    cout<<longest_common_subsequence_tabulation(s1,s2)<<endl;
    return 0;
}