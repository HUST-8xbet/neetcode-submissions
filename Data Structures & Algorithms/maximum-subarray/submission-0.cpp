class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int res = INT_MIN;
        vector<int> dp(nums.size(), INT_MIN);
        dp[0] = nums[0];
        for(int i = 1; i < nums.size(); i++){
            dp[i] = max(dp[i-1]+nums[i], nums[i]);
        }
        for(int num : dp) res = max(res, num);
        return res;
    }
};
