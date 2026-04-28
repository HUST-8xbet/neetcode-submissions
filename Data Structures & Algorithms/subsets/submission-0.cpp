class Solution {
public:
    void backtracking(vector<int> &num, vector<vector<int>> &res, int k, vector<int>& nums){
        if(k == nums.size()){
            res.push_back(num);
            return;
        }
        num.push_back(nums[k]);
        backtracking(num, res, k+1, nums);
        num.pop_back();
        backtracking(num, res, k+1, nums);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> res;
        vector<int> num;
        backtracking(num, res, 0, nums);
        return res;
    }
};
