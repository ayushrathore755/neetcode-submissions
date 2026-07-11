class Solution {
public:
    bool isPalindrome(string s) {
        string s2;
        for(int k=0;k<s.size();k++){
            char y=s[k];
            int x=int(y);
            if((x>=65 && x<=90) || (x>=97 && x<=122) ||(x>=48 &&x<=57)) s2.push_back(s[k]);
        }
        int i=0,j=s2.size()-1;
        // cout<<s2<<" ";
        while(i<j){
            if(tolower(s2[i])!=tolower(s2[j])) return false;
            i++;
            j--;
        }
        return true;
    }
};
