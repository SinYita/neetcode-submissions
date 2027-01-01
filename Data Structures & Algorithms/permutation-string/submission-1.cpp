class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n = s1.size();
        if(s2.size() < n) return false;
        sort(s1.begin(),s1.end());
        for(int i = 0;i <= s2.size() - n;i ++)
        {
            string temp = s2.substr(i,n);
            sort(temp.begin(),temp.end());
            int j =0;
            for(;j < n;j ++)
            {
                if(s1[j] != temp[j]) break;
            }
            if(j == n) return true;
        }
        return false;
    }
};
