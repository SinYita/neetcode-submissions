class Solution {
public:
    bool isPalindrome(string s) {
        auto convert = [](string s)->string{
            string ss; 
            for(auto c:s)
                if(c >= 'A' && c <='Z') ss += 'a' + (c - 'A');
                else if(c >= 'a' && c <= 'z') ss += c;
                else if(c >= '0' && c <= '9') ss += c;
            return ss;
            };
        string ss = convert(s);
        int l = 0; 
        int r = ss.size() - 1;
        while(l <= r)
        {
            if(ss[l] == ss[r])
            {
                l ++;
                r --;
            }
            else return false;
        }
        return true;
    }
};
