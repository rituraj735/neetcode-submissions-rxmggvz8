class Solution {
public:
    void para(int n, int open, int close,string& res, vector<string>& ans){
        if(open+close == 2*n){
            ans.push_back(res);
            return;
        }
        if(open<n) {
            res += '(';
            para(n,open+1,close,res,ans);
            res.pop_back();
        }
        if(close<n && open>close){
            res += ')';
            para(n,open,close+1,res,ans);
            res.pop_back();
        }
    }
    vector<string> generateParenthesis(int n) {
        int open = 0, close = 0;
        vector<string> ans;
        string res;
        para(n,0,0,res,ans);
        return ans;
    }
};
