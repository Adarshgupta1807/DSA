class Solution {
public:
    int numRescueBoats(vector<int>& nums, int limit) {
        sort(nums.begin(),nums.end());
        int l=0;
        int r=nums.size()-1;
        int count=0;
        while(l<=r){
            if(nums[l]+nums[r]<=limit){
                //count++;
                l++;
            }
            count++;
            r--;
        }
        return count;
    }
};