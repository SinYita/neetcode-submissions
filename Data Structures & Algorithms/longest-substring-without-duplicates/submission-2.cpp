class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char,int> last_pos;
        int l = 0, res = 0;
        for(int r = 0; r < s.size(); r++)
        {
            if(last_pos.find(s[r]) != last_pos.end())
            {
                l = max(last_pos[s[r]] + 1,l); 
            }
            last_pos[s[r]] = r;
            res = max(res, r - l + 1);
        }
        return res;
    
    }
};
