class Solution {
public:
    bool check(vector<int> &piles, int k,int h)
    {
        int n = piles.size();
        long long sum = 0;
        for(int i = 0;i < n;i ++)
        {
            sum += (piles[i]-1)/k + 1;
        }
        return sum <= h;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int l = 1;
        int r = *max_element(piles.begin(),piles.end());
        int ans = 0;
        while(l <= r)
        {
            int mid = l + (r - l)/2;
            if(check(piles,mid,h))
            {
                ans = mid;
                r = mid - 1;
            }
            else l = mid + 1;
        }
        return ans;
    }
};
