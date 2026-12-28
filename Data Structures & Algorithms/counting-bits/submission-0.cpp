class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> ans;
        for(int i = 0;i <= n;i ++)
        {
            int t = i;
            int res = 0;
            while(t)
            {
                res += t&1;
                t>>=1;
            }
            ans.push_back(res);
        }
        return ans;
    }
};
