class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.empty()) return 0;
        sort(nums.begin(),nums.end());
        int ans = 1;
        int res = 1;
        int last = nums[0];
        // for(auto x: nums) cout << x << " ";
        // cout << endl;
        for(int i = 1; i <nums.size();i ++)
        {
            if(nums[i] == last) continue;
            if(nums[i] == last + 1)
            {
                ans ++;
            }
            else
            {
                ans = 1;
            }
                res = max(ans,res);
                last = nums[i];
        }
        return res;
    }
};
