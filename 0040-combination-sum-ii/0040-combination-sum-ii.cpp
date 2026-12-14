class Solution {
public:
    void solve(vector<int>& candidates, int target,vector<vector<int>>&ans,vector<int>&result ,int i){
        if(target==0){
            ans.push_back(result);
            return;
        }
        if(target<0 || i==candidates.size()) return;
        result.push_back(candidates[i]);
        solve(candidates,target-candidates[i],ans,result,i+1);
        result.pop_back();
        int idx=i+1;
        while(idx<candidates.size() && candidates[idx]==candidates[idx-1]){
            idx++;
        }
        solve(candidates,target,ans,result,idx);
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(),candidates.end());
        vector<vector<int>> ans;
        vector<int> result;
        solve(candidates,target,ans,result,0);
        return ans;
    }
};