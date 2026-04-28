class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int, vector<int>> pq;
        for(int stone : stones){
            pq.push(stone);
        }
        while(!pq.empty()){
                int a = pq.top();
                pq.pop();
                int b = pq.top();
                pq.pop();
                pq.push(abs(a-b));
            }
        return pq.top();
    }
};
