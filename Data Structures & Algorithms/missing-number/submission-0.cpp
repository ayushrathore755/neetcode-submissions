class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int xr=0;
        for(int i=0;i<nums.size();i++){
            xr=xr^nums[i];
        }
        for(int i=1;i<=nums.size();i++){
            xr=xr^i;
        }
        return xr;
    }
};
