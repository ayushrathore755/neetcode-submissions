class Solution {
public:
    int func(int ind,int sum,vector<int>& nums,int target){
        if(ind==(int)nums.size()){
            if(sum==target) return 1;
            return 0;
        }
        int add=func(ind+1,sum+nums[ind],nums,target);
        int sub=func(ind+1,sum-nums[ind],nums,target);
        return add+sub;
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        int ans=func(0,0,nums,target);
        return ans;
    }
};