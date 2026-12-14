class Solution {
public:
    void solve(vector<int>& candidates, int target, int i,vector<vector<int>>&ans, vector<int>&result){
        if(target==0){
            ans.push_back(result);
            return;
        }
        if(target<0 || i==candidates.size()) return;

        result.push_back(candidates[i]);
        solve(candidates,target-candidates[i],i,ans,result);
        result.pop_back();
        solve(candidates,target,i+1,ans,result);
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int>result;
        solve(candidates,target,0,ans,result);
        return ans;
    }
};