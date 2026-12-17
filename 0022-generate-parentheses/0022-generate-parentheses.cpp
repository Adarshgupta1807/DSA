class Solution {
public:
    void solve(int open, int close, vector<string>&ans,string s){
        if(open==0 && close==0){
            ans.push_back(s);
            return;
        }
        if(open>0){
            string s1=s;
            s1.push_back('(');
            solve(open-1,close,ans,s1);
            s1.pop_back();
        }
        if(open<close){
            string s2=s;
            s2.push_back(')');
            solve(open,close-1,ans,s2);
            s2.pop_back();
        }
    }
    vector<string> generateParenthesis(int n) {
        int open=n;
        int close=n;
        vector<string> ans;
        string s="";
        solve(open,close,ans,s);
        return ans;
    }
};