class Solution {
public:
    // Memoization
    // int ClimbStairs(int n,unordered_map<int,int> memo){
    //     if(n==0 || n==1) return 1;
    //     //memo[0]=memo[1]=1;
    //     if(memo.find(n)==memo.end()){
    //         memo[n]=ClimbStairs(n-1,memo)+ClimbStairs(n-2,memo);
    //     }
    //     return memo[n];
    // }

    // Tabulation
    // int climbStairs(int n) {
    //    if(n==0 || n==1) return 1;
    //    vector<int> dp(n+1);
    //    dp[0]=dp[1]=1;
    //    for(int i=2;i<=n;i++){
    //     dp[n]=climbStairs(n-1)+climbStairs(n-2);
    //    }
    //    return dp[n];
    // }
    
    //optimise way
    int climbStairs(int n) {
        if (n == 0 || n == 1) {
            return 1;
        }
        int prev = 1, curr = 1;
        for (int i = 2; i <= n; i++) {
            int temp = curr;
            curr = prev + curr;
            prev = temp;
        }
        return curr;
    }
};