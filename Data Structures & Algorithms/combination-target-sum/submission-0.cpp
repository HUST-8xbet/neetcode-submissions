class Solution {
public:
    void backtracking(vector<int> &num, vector<vector<int>> &res, int cur, int target, vector<int>& nums, int start){
        if(cur > target) return;
        if(cur == target){
            res.push_back(num);
            return;
        }
        for(int i = start; i < nums.size(); i++){
            num.push_back(nums[i]);
            backtracking(num, res, cur+nums[i], target,nums, i);
            num.pop_back();
        }
    }

    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>> res;
        vector<int> num;
        backtracking(num, res, 0, target, nums, 0);
        return res;
    }
};
