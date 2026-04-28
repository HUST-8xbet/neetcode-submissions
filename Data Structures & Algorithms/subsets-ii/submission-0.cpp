class Solution {
public:
    void backtracking(vector<int> &num, vector<vector<int>> &res, int k, vector<int>& nums){
        
        res.push_back(num);
        
        for(int i = k; i < nums.size(); i++){
            if (i > k && nums[i] == nums[i - 1]) {
                continue; 
            }
            num.push_back(nums[i]);
            backtracking(num, res, i+1, nums);
            num.pop_back();
        }
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<int> num;
        vector<vector<int>> res;
        sort(nums.begin(), nums.end());
        backtracking(num, res, 0, nums);
        return res;
    }
};
