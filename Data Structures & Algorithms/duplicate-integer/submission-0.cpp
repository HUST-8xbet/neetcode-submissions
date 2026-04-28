class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map<int, int> sp;
        for(int num : nums){
            sp[num]++;
        }
        for(auto p : sp){
            if(p.second > 1) return true; 
        }
        return false;
    }
};