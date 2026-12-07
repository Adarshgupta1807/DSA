class Solution {
public:
    // int solve(int i,int j,vector<vector<int>>&memo){
    //     if(i<0 || j<0) return 0;
    //     if(i==0 && j==0) return 1;
    //     int up=solve(i-1,j,memo);
    //     int left=solve(i,j-1,memo);
    //     return memo[i][j]=left+up;
    // }
    int uniquePaths(int m, int n) {
        vector<vector<int>> dp(m,vector<int>(n,1));
        for(int i=1;i<m;i++){
            for(int j=1;j<n;j++){
                dp[i][j]=dp[i-1][j]+dp[i][j-1];
            }
        }
        return dp[m-1][n-1];
    }
};