class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s;
        int res = 1;
        for(int num : nums){
            s.insert(num);
        }
        if(s.empty()) res = 0;
        else{
        for(auto a : s){
            int cur = a;
            int pos = 1;
            while(s.find(cur+1) != s.end()){
                cur = cur +1;
                pos++;
            }
            res = max(res, pos);
        }
        }
        return res;
    }
};
