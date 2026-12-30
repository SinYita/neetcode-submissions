class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int global_min = prices[0];
        int ans = -1;
        for(int i = 0;i < prices.size();i ++)
        {
            global_min = min(prices[i],global_min);
            ans = max(ans, prices[i] - global_min);
        }
        return ans;
    }
};
