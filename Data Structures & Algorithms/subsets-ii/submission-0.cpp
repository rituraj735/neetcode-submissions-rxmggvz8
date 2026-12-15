class Solution {
public:
    void pick(vector<int>& nums, vector<vector<int>>& ans, vector<int>& res,int i){
        if(i==nums.size()){
            ans.push_back(res);
            return;
        }
        res.push_back(nums[i]);
        pick(nums,ans,res,i+1);
        res.pop_back();
        int j = i;
        while(j< (int)nums.size() && nums[j]==nums[i]) ++j;
        pick(nums,ans,res,j);
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> ans;
        vector<int> res;
        pick(nums, ans,res, 0);
        return ans;
    }
};
