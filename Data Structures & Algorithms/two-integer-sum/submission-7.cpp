class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> ump;
        for(int i = 0;i < nums.size();i ++)
        {
            int to_find = target - nums[i];
            if(ump.find(to_find) != ump.end())
            {
                return {ump[to_find],i};
            }
            ump[nums[i]] = i;
        }
        return {};
    }
};
