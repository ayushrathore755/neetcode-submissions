class Solution {
public:
    int func(vector<int>& cost,int ind,vector<int>& dp){
        int n=cost.size();
        if(ind>=n) return 0;
        if(ind==n-1) return cost[ind];
        if(dp[ind]!=-1) return dp[ind];
        int a=func(cost,ind+1,dp);
        int b=func(cost,ind+2,dp);
        return dp[ind]=cost[ind]+min(a,b);
    }
    int minCostClimbingStairs(vector<int>& cost) {
        int n=cost.size();
        vector<int> dp(n,-1);
        int ans1=func(cost,0,dp);
        int ans2=func(cost,1,dp);
        return min(ans1,ans2);
    }
};
