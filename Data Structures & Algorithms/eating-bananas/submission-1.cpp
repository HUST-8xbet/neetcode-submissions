class Solution {
public:
    bool check(vector<int>& piles, int h, int k){
        int sum = 0;
        for (int pile: piles){
            sum += (pile+k-1)/k;
            if (sum>h) return false;
        }
        return true;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int ans = 0;
        int n= piles.size();
        int l = 1, r = *max_element(piles.begin(), piles.end());
        while (l<=r){
            int m=l+(r-l)/2;
            if (check(piles,h,m)){
                ans=m;
                r=m-1;
            }
            else{
                l = m+1;
            }
        }
        return ans;
    }
};
