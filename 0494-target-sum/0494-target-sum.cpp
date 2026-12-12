class Solution {
public:
    int solve(vector<int>&nums,int target,int sum,int i){
        if(i==nums.size()){
            if(sum==target) return 1;
            else return 0;
        } 
        int positiveSign=solve(nums,target,sum+nums[i],i+1);
        int negativeSign=solve(nums,target,sum-nums[i],i+1);
        return positiveSign+negativeSign;
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        return solve(nums,target,0,0);
    }
};