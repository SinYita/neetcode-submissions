class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> pre(n);
        vector<int> suf(n + 1);
        for(int i = 0;i < nums.size();i ++)
        {
            if(i == 0) pre[i] = 1;
            else pre[i] = pre[i-1] * nums[i-1];
        }
        for(int i = nums.size();i >= 0;i --)
        {
            if(i == nums.size()) suf[i] = 1;
            else suf[i] = (suf[i + 1] * nums[i]);
        }
        vector<int> ans;
        for(int i = 0;i < nums.size();i ++)
        {
            ans.push_back(pre[i] * suf[i + 1]);
        }
        return ans;
    }
};
