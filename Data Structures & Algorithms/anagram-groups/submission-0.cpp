class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> res;
        unordered_map<string, vector<string>> mp;
        for(string str: strs){
            string a = str;
            sort(a.begin(), a.end());
            mp[a].push_back(str);
        }
        for(auto &a : mp){
            res.push_back(a.second);
        }
        return res;
    }
};
