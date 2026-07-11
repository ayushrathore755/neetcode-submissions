class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int ind=0;
        vector<int> arr(256,0);
        int i=0;
        int cnt=0;
        int mx=0;
        while(i<s.size()){
            char c=s[i];
            int x=int(c);
            arr[x]++;
            cnt++;
            if(arr[x]!=1){
                while(arr[x]!=1){
                    char k=s[ind];
                    int y=int(k);
                    arr[y]--;
                    cnt--;
                    ind++;
                }
            }
            i++;
            mx=max(mx,cnt);
        }
        return mx;
    }
};
