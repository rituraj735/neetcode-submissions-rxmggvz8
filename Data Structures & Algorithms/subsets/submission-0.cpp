class Solution {
public:
    void dfs(vector<int>& nums, int i, vector<vector<int>>& res, vector<int>& ans){
        if(i>=nums.size()){
            res.push_back(ans);
            return;
        }
        ans.push_back(nums[i]);
        dfs(nums,i+1,res,ans);
        ans.pop_back();
        dfs(nums,i+1,res,ans);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> res;
        vector<int> temp;
        dfs(nums,0,res, temp);
        return res;
    }
};
