class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        int res = nums[0];
        int curmin =1, curmax = 1;
        for(int num: nums){
            int tmp = num* curmax;
            curmax = max(max(num*curmax, num*curmin), num);
            curmin = min(min(tmp, curmin*num), num);
            res = max(res, curmax);
        }
        return res;

    }
};
