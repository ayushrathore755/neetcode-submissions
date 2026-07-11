class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int r=matrix.size();
        int c=matrix[0].size();
        int l1=0,r1=r-1;
        while(l1<=r1){
            int m1=l1+(r1-l1)/2;
            if(target>=matrix[m1][0] && target<=matrix[m1][c-1]){
                int l2=0,r2=c-1;
                while(l2<=r2){
                    int m2=l2+(r2-l2)/2;
                    if(matrix[m1][m2]==target) return true;
                    else if(matrix[m1][m2]>target) r2=m2-1;
                    else l2=m2+1;
                }
                return false;
            }
            else if(target<matrix[m1][0]){
                r1=m1-1;
            }
            else{
                l1=m1+1;
            }
        }
        return false;
    }
};
