class Solution {
public: 
    void solve(vector<int>& ans,vector<vector<int>>&result,vector<int>& nums,int i){
        if(i==nums.size()){
            result.push_back(ans);
            return;
        }
        //taking
        ans.push_back(nums[i]);
        solve(ans,result,nums,i+1);
        //not taking
        ans.pop_back();
        solve(ans,result,nums,i+1);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int> ans;
        vector<vector<int>> result;
        solve(ans,result,nums,0);
        return result;
    }
};
//vector<vector<int>> solve(vector<int>& ans,vector<vector<int>>&result,vector<int>& nums,int i) isko change
//kar ke void kar denge kyuki humne result pehle se hi banaya hai bas push karna hai aur pop karna hai
// return result nhi karenge kyuki void function hai