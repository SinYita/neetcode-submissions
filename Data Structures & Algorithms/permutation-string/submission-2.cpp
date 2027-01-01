class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n1 = s1.size();
        int n2 = s2.size();
        if(n2 < n1) return false;
        unordered_map<char,int> feq;
        for(auto c: s1) feq[c] ++;
        for(int i = 0;i <= n2 - n1;i ++)
        {
            int j = i;
            unordered_map<char,int> tmp;
            while(j - i < n1)
            {
                char c = s2[j];
                auto it = feq.find(c);
                if(it == feq.end() || tmp[c]>= it->second) break;
                tmp[c] ++;
                j ++;
            }
            if(j - i == n1) return true;
        }
        return false;
    }
};
