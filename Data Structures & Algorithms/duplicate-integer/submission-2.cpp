class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> vis;
        for(auto it:nums)
        {
            if(vis.find(it) != vis.end())
                return true;
            vis.insert(it);
        }
        return false;
    }
};