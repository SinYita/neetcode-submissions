class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        set<int> numset;
        for(auto c:nums) numset.insert(c);
        int res = 0;
        for(auto c:numset)
        {
            if(numset.find(c-1) == numset.end())
            {
                int length = 1;
                 while(numset.find(c + length) != numset.end())
                {
                    length++;
                }
                res = max(res,length);
            }
         
        }
        return res;
    }
};
