class Solution {
public:
    int solve(int i,vector<int>&memo, vector<int>&nums){
        //int n=nums.size();
        if(i<0) return 0;
        if(i==0) return nums[i];
        if(memo[i]!=-1) return memo[i];
        int skip=solve(i-1,memo,nums);
        int take=nums[i]+solve(i-2,memo,nums);
        memo[i]=max(skip,take);
        return memo[i];
    }
    int rob(vector<int>& nums) {
        int n=nums.size();
        vector<int> memo(n,-1);
        return solve(n-1,memo,nums);
    }
};