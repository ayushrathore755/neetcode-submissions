class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> v;
        int idx=0;
        subsets(ans,nums,v,idx);
        return ans;

    }
    void subsets(vector<vector<int>>& ans,vector<int>& nums,vector<int>& v,int idx){
        if(idx==nums.size()){
            ans.push_back(v);
            return;
        }
        v.push_back(nums[idx]);
        subsets(ans,nums,v,idx+1);
        v.pop_back();
        subsets(ans,nums,v,idx+1);
    }
};
