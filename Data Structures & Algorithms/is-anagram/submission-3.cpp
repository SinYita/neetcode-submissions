class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char,int> count_s;
        for(int i = 0;i < s.size();i ++)
        {
            count_s[s[i]] ++;
        }
        for(int i = 0;i < t.size();i++)
        {
            count_s[t[i]] --;
        }
        for(auto[x,y]:count_s) if(y!=0) return false;
        return true;
    }
};
