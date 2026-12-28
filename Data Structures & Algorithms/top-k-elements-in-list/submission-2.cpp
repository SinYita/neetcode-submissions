class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> ump;
        for(auto x:nums) ump[x] ++;
        int n = nums.size();
        vector<vector<int>> freq(n +1);
        for(auto &[x,y]:ump)
        {
            freq[y].push_back(x);
        }
        vector<int> ans;
        for(int i = n;i >= 0;i--)
        {
            for(auto x:freq[i])
            {
                ans.push_back(x);
                if(ans.size() == k) return ans;
            }
         
        }
        return ans;

    }
};
