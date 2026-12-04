class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        if(nums.size()==0) return 0;
        if(nums.size()==1) return 1;
        vector<int> v;
        for(int i=0;i<n;i++){
            if(v.empty()) v.push_back(nums[i]);
            else if(v.back()!=nums[i]) v.push_back(nums[i]);
        }
        int ans=1,cnt=1;
        for(int i=1;i<v.size();i++){
            if(v[i-1]+1==v[i]) cnt++;
            else cnt=1;
            ans=max(ans,cnt);
        }
        return ans;
    }
};
