class Solution {
public:
    int func(int n,int curr,vector<int>& dp){
        if(curr>n) return 0;
        if(curr==n) return 1;
        if(dp[curr]!=-1) return dp[curr];
        int one =func(n,curr+1,dp);
        int two=func(n,curr+2,dp);
        return dp[curr]=one+two;
    }
    int climbStairs(int n) {
        
        vector<int> dp(n+1,-1);
        int ans=func(n,0,dp);
        return ans;
    }
};
