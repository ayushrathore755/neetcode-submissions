class Solution {
public:
    bool isHappy(int n) {
        vector<int> hsh(1000001,-1);
        hsh[n]=1;
        while(true){
            int x=0;
            while(n){
                int rem=n%10;
                x+=rem*rem;
                n/=10;
            }
            if(x==1) return true;
            if(hsh[x]!=-1) return false;
            hsh[x]=1;
            n=x;
        }
    }
};
