class Solution {
public:
    int jump(vector<int>& nums) {
        int res = 0;
        int minpos = 0;
        int far = 0;
        while(far < nums.size() -1){
            int farthest = 0;
            for(int i = minpos; i <= far; i++){
                farthest = max(farthest, nums[i] + i);
            }
            minpos = far+1;
            far = farthest;
            res++;
        }
        return res;
    }
};
