class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> ump;
        int n =nums.size();
        for(auto c: nums) ump[c] ++;
        vector<pair<int,int> > arr;
        for(auto[x,y]:ump) arr.push_back({y,x});
        sort(arr.rbegin(),arr.rend());
        vector<int> ans;
        for(int i = 0; i < k; i++) ans.push_back(arr[i].second);
        return ans;
    }
};
