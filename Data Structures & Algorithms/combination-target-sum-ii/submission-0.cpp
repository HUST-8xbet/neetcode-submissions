class Solution {
public:
    void backtracking(vector<int> &num, set<vector<int>> &res, int cur, vector<int>& candidates, int target, int start){
        if(cur > target) return;
        if(cur == target){
            res.insert(num);
            return;
        }
        for(int i = start; i < candidates.size(); i++){
            num.push_back(candidates[i]);
            backtracking(num, res, cur+candidates[i], candidates, target, i+1);
            num.pop_back();
        }
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<int> num;
        set<vector<int>> res;
        sort(candidates.begin(),candidates.end());
        backtracking(num, res, 0, candidates, target, 0);
        return vector<vector<int>>(res.begin(), res.end());
    }
};
