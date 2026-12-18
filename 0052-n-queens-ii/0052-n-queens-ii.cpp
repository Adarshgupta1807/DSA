class Solution {
public:
    bool isSafe(vector<string>&board,int row, int col, int n){
        //vertically
        for(int j=0;j<n;j++){
            if(board[row][j]=='Q') return false;
        }
        //horizontally
        for(int i=0;i<n;i++){
            if(board[i][col]=='Q') return false;
        }
        //left diagonal
        for(int i=row,j=col;i>=0&&j>=0;i--,j--){
            if(board[i][j]=='Q') return false;
        }
        //right diagonal
        for(int i=row,j=col;i>=0&&j<n;i--,j++){
            if(board[i][j]=='Q') return false;
        }
        return true;
    }
    int solve(vector<string>&board,vector<vector<string>> &ans, int row,int n){
        int count=0;
        if(row==n){
            // ans.push_back(board);
            //count++;
            return 1;
        }
        for(int j=0;j<n;j++){
            if(isSafe(board,row,j,n)){
                board[row][j]='Q';
                count+=solve(board,ans,row+1,n);
                board[row][j]='.'; // backtracking
            }
        }
        return count;
    }
    int totalNQueens(int n) {
        vector<string> board(n, string(n,'.'));
        vector<vector<string>> ans;
        return solve(board,ans,0,n);
        //return 
    }
};