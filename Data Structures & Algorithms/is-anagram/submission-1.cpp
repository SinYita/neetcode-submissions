class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size()!=t.size()) return false;
        vector<int> s_a(26);
        for(int i = 0;i < s.size();i ++)
        {

            s_a[s[i] - 'a'] ++;
            s_a[t[i] - 'a'] --;
        }
        for(int i = 0;i < 26;i ++)
            if(s_a[i]!=0) return false;
        return true;
    }
};
