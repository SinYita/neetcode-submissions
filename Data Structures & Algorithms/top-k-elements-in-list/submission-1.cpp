class Solution {
public:

template<typename T>
using MinHeap = priority_queue<T, vector<T>,greater<T>>;

    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> ump;
       MinHeap<pair<int,int>> pq;
       for(auto x:nums) ump[x] ++;
       for(auto[x,y]:ump)
       {
         pq.push({y,x});
         if(pq.size() > k) pq.pop();
       }
       vector<int> ans;
       while(pq.size())
       {
        ans.push_back(pq.top().second);
        pq.pop();
       }
       return ans;
    }
};
