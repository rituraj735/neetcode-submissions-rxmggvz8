class Solution {
public:
    void dfs(vector<int>& nums,int i, int target, vector<int>&res, vector<vector<int>>& ans){
        
        if(target==0){
            ans.push_back(res);
            return;
        }
        if(target < 0 || i>=nums.size()) return;
        res.push_back(nums[i]);
        dfs(nums,i,target-nums[i],res,ans);
        res.pop_back();
        dfs(nums,i+1,target,res,ans);
        
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>> ans;
        vector<int> res;
        dfs(nums,0,target,res,ans);
        return ans;
    }
};
