class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        long long tich = 1, numzero = 0;
        for(int num: nums){
            if(num != 0) tich*=num;
            else numzero++;
        }
        if(numzero > 1) return vector<int>(nums.size(), 0);
        else{
            vector<int> res(nums.size());
            for(int i = 0; i < nums.size(); i++){
                if(numzero > 0){
                    if(nums[i] == 0) res[i] = tich;
                    else res[i] = 0;
                }
                else{
                    res[i] = tich/nums[i];
                }
            }
            return res;
        }
    }
};
