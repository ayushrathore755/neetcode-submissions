class Solution {
public:
    int func(int ind,int sum,vector<int>& nums,int target,vector<vector<int>>& dp){
        if(ind==(int)nums.size()){
            if(sum==target) return 1;
            return 0;
        }
        if(dp[ind][sum+20000]!=-1) return dp[ind][sum+20000];
        int add=func(ind+1,sum+nums[ind],nums,target,dp);
        int sub=func(ind+1,sum-nums[ind],nums,target,dp);
        return dp[ind][sum+20000]=add+sub;
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        int n=nums.size();
        vector<vector<int>> dp(n,vector<int>(400001,-1));
        int ans=func(0,0,nums,target,dp);
        return ans;
    }
};