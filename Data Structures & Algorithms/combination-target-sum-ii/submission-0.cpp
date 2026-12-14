class Solution {
public:
    void dfs(vector<int>& candidates, int target, int i, vector<int>& res, vector<vector<int>>& ans){
        if(target ==0){
            ans.push_back(res);
            return;
        }
        if(target<0 || i>=(int)candidates.size()) return;
        for(int j=i; j<(int)candidates.size(); j++){
            if(j>i && candidates[j]==candidates[j-1]) continue;
            if(candidates[j]>target) break;
            res.push_back(candidates[j]);
            dfs(candidates, target-candidates[j], j+1, res, ans);
            res.pop_back();
        }
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> res;
        sort(candidates.begin(), candidates.end());
        dfs(candidates, target, 0, res, ans);
        return ans;
    }
};
