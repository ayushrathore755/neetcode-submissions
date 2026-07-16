class Solution {
public:
    
    vector<int> topKFrequent(vector<int>& nums, int k) {
        map<int,int> m;
        int n=nums.size();
        for(int i=0;i<n;i++){
            m[nums[i]]++;
        }
        vector<pair<int,int>> p;
        for(auto it:m){
            p.push_back({it.second,it.first});
        }
        vector<int> ans;
        sort(p.begin(),p.end(),greater<>());
        for(int i=0;i<k;i++){
            ans.push_back(p[i].second);
        }
        return ans;
    }
};
