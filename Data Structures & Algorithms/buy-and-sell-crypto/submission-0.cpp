class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int res = 0;
        int minimum = prices[0];
        for(int i = 1; i < prices.size(); i++){
            res = max(res, prices[i] - minimum);
            minimum = min(minimum, prices[i]);
        }
        return res;
    }
};
