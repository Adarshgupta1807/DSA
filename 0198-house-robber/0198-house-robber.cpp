class Solution {
public:
    // Memoization
    // int solve(int i,vector<int>&memo, vector<int>&nums){
    //     //int n=nums.size();
    //     if(i<0) return 0;
    //     if(i==0) return nums[i];
    //     if(memo[i]!=-1) return memo[i];
    //     int skip=solve(i-1,memo,nums);
    //     int take=nums[i]+solve(i-2,memo,nums);
    //     memo[i]=max(skip,take);
    //     return memo[i];
    // }
    // Tabulation
    int rob(vector<int>& nums) {
        int n=nums.size();
        if(n==1) return nums[0];
        vector<int>dp(n);
        dp[0]=nums[0];
        dp[1]=max(nums[0],nums[1]);
        for(int i=2;i<nums.size();i++){
            dp[i]=max(dp[i-1],nums[i]+dp[i-2]);
        }
        return dp[n-1];
    }
};