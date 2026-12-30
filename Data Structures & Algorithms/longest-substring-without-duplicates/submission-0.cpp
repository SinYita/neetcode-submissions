class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if(s.size() == 1) return 1;
        else if(s.size() == 0) return 0;
        int ans = 0;
        int l = 0;
        int r = 0; unordered_set<char> vis;
        while(r < s.size())
        {
            if(vis.find(s[r]) == vis.end())
            {
                vis.insert(s[r]);
                ans = max(ans, r - l + 1);
                r ++;
            }
            else 
            {
                 while(vis.find(s[r]) != vis.end())
                 {
                     vis.erase(s[l]);
                    l ++;
                   
                 }
            }  
        }
        return ans;
    }
};
