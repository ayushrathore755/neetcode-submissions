class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int n=strs.size();
        unordered_map<string,vector<string>> m;
        for(int i=0;i<n;i++){
            string x=strs[i];
            sort(x.begin(),x.end());
            m[x].push_back(strs[i]);
        }
        vector<vector<string>> ans;
        for(auto it:m){
            ans.push_back(it.second);
        }
        return ans;
    }
};
