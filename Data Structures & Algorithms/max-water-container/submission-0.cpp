class Solution {
public:
    int maxArea(vector<int>& heights) {
        int ans=INT_MIN;
        int i=0,j=heights.size()-1;
        while(i<j){
            int mx=j-i;
            int mn=min(heights[i],heights[j]);
            ans=max(ans,mx*mn);
            if(heights[i]>heights[j]) j--;
            else i++;
        }
        return ans;
    }
};
