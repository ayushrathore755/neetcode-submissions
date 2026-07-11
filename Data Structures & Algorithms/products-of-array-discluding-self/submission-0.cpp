class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int cnt=0;
        int p=1;
        vector<int> ans(nums.size(),0);
        for(int i=0;i<nums.size();i++){
            if(nums[i]==0) cnt++;
            else{
                p*=nums[i];
            }
        }
        if(cnt==0){
            for(int i=0;i<nums.size();i++){
                ans[i]=p/nums[i];
            }
        }
        else if(cnt==1){
            for(int i=0;i<nums.size();i++){
                if(nums[i]==0) ans[i]=p;
            }
        }
        return ans;
    }
};
