int longestCommonSubstr(string& s1, string& s2) {
        // your code here
        int n=s1.length(),m=s2.length();
        if(n==0 or m==0) return 0;
        vector<vector<int>>dp(n+1,vector<int>(m+1,0));
        int ans=INT_MIN;
        for(int i=1;i<n+1;i++ ){
            for(int j=1;j<m+1;j++){
                if(s1[i-1]==s2[j-1]){
                    dp[i][j]=dp[i-1][j-1]+1;
                }
                else{
                    dp[i][j]=0;
                }
                ans=max(ans,dp[i][j]);
            }
        }
        return ans;
    }