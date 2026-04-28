class Solution {
public:
    void backtracking(vector<int> &num, vector<int>& nums, vector<vector<int>> &res, int k){
        if(num.size()== nums.size()){
            res.push_back(nums);
            return;
        }
        for(int i = k; i < nums.size(); i++){
            swap(nums[i], nums[k]);
            num.push_back(nums[i]);
            backtracking(num, nums, res, k+1);
            num.pop_back();
            swap(nums[i], nums[k]);
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<int> num;
        vector<vector<int>> res;
        backtracking(num, nums, res, 0);
        return res;
    }
};
