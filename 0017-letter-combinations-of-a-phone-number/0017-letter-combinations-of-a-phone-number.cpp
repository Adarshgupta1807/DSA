class Solution {
public:
    void solve(string digits, vector<string>&ans,int idx,string s,vector<string>&mp){
        if(idx==digits.size()){
            ans.push_back(s);
            return;
        }
        string letters=mp[digits[idx]-'0'];
        for(int i=0;i<letters.size();i++){
            s.push_back(letters[i]);
            solve(digits,ans,idx+1,s,mp);
            s.pop_back();
        }
    }
    vector<string> letterCombinations(string digits) {
        vector<string> mp={"","","abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};
        vector<string>ans;
        string s="";
        solve(digits,ans,0,s,mp);
        return ans;
    }
};