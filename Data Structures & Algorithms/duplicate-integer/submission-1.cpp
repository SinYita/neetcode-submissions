class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        set<int> seen;
        for(auto it:nums)
            if(seen.count(it)==0) seen.insert(it);
            else return true;
        return false;
    }
};