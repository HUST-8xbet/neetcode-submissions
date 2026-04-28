class Solution {
public:
    static bool cmp(const pair<int, int> &a, const pair<int, int> &b){
        return a.second > b.second;
    }
    vector<int> topKFrequent(vector<int>& nums, int k) {
        map<int, int> mp;
        for(int num : nums) mp[num]++;
        vector<pair<int, int>> a;
        vector<int> res;
        for(auto &p : mp){
            a.push_back({p.first, p.second});
        }
        sort(a.begin(), a.end(), cmp);
        for(int i = 0; i < k; i++){
            res.push_back(a[i].first);
        }
        return res;
        
    }
};
