class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int ans;
        ans = nums[0];
        for(int i=1; i<(int)nums.size(); i++){
            ans = (ans ^ nums[i]);
        }
        return ans;
    }
};
