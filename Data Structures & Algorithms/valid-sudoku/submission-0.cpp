class Solution {
public:
    bool isSafe(vector<vector<char>>& board,int row,int col,char c){
        for(int i=0;i<9;i++){//for checking row wise
            if(i!=col){
                if(board[row][i]==c) return false;
            }
        }
        for(int i=0;i<9;i++){//for checking col wise
            if(i!=row){
                if(board[i][col]==c) return false;
            }
        }
        int c1=(col/3)*3;
        int r1=(row/3)*3;
        for(int i=r1;i<r1+3;i++){
            for(int j=c1;j<c1+3;j++){
                if(i!=row && j!=col){
                    if(board[i][j]==c) return false;
                }
            }
        }
        return true;
    }
    bool isValidSudoku(vector<vector<char>>& board) {
        for(int i=0;i<9;i++){
            for(int j=0;j<9;j++){
                if(board[i][j]!='.'){
                    bool ans=isSafe(board,i,j,board[i][j]);
                    if(!ans) return false;
                }
            }
        }
        return true;
    }
};
