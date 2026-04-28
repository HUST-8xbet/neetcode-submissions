class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int res = 0;
        int cur = 0;
        for(int i = 0; i < nums.size(); i++){
            if(nums[i] == 1){
                cur++;
                res = max(cur, res);
            }
            else cur = 0;
        }
        return res;
    }
};