class Solution {
public:
    bool isSafe(int col,int row,int n,vector<string> board){
        int i=row;
        int j=col;
        while(j>=0 && i>=0){
            if(board[i][j]=='Q') return false;
            j--;
            i--;
        }
        i=row;
        j=col;
        while(j>=0){
            if(board[i][j]=='Q') return false;
            j--;
        }
        i=row;
        j=col;
        while(i<n && j>=0){
            if(board[i][j]=='Q') return false;
            i++;
            j--;
        }
        return true;
    }
    void solve(int col,int n,vector<vector<string>> &ans,vector<string> &board){
        if(col==n){
            ans.push_back(board);
            return;
        }
        for(int row=0;row<n;row++){
            if(isSafe(col,row,n,board)){
                board[row][col]='Q';
                solve(col+1,n,ans,board);
                board[row][col]='.';
            }
        }
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> ans;
        vector<string> board(n,string(n,'.'));
        solve(0,n,ans,board);
        return ans;
    }
};
