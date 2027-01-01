class Solution {
public:
    int characterReplacement(string s, int k) {
        vector<int> cnt(26,0);
        int l = 0;
        int r = 0;
        int ans = 0;
        int max_fre = 0;
        for(; r < s.size();)
        {
            while(r < s.size()&&(r- l) - max_fre <= k)
            {
                cnt[s[r] - 'A'] ++;
                if(cnt[s[r] - 'A'] > max_fre) max_fre = cnt[s[r] -'A'];
                r ++;
            }
           
            while((r-l) - max_fre > k)
            {
                cnt[s[l] - 'A'] --;
                l ++;
            }
             ans = max(ans,r - l);
        }
        return ans;
    }
};
