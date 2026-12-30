class Solution {
public:
    int maxProfit(vector<int>& prices) {
       int l = 0; // the lowest price
       int r = 1; // the higher (later ) day.
       int res = 0;
       while(r < prices.size())
       {
        if(prices[l] < prices[r])
        {
            res = max(res,prices[r] - prices[l]);
        }
        else
        {
            l = r; // update the buy day to r, as it's lower than previous one.
        }
        r ++;
       }
       return res;
    }
};
