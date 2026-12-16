class Solution {
public:
    unordered_map<char,string> mp = {{'2',"abc"}, {'3',"def"}, {'4',"ghi"}, {'5',"jkl"}, {'6',"mno"}, {'7',"pqrs"}, {'8',"tuv"}, {'9',"wxyz"}};

    void dfs(string digits, int i, vector<string>& res, string str){
        if(i==digits.size()){
            res.push_back(str);
            return;
        }
        for(char c: mp[digits[i]]){
            str += c;
            dfs(digits,i+1,res,str);
            str.pop_back();
        }
    }
    vector<string> letterCombinations(string digits) {
        if(digits.empty()) return {};
        vector<string> res;
        string str;
        dfs(digits,0,res,str);
        return res;
    }
};
