class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string> > ump;
        vector<int> f(26,0);
        for(auto it: strs)
        {
            f.assign(26,0);
            for(auto c: it) f[c -'a'] ++;
            string key = to_string(f[0]);
            for(int i = 1;i < 26;i ++) key+= ',' + to_string(f[i]);
                ump[key].push_back(it);
        }
        vector<vector<string>> ans;
        for(auto [x,y]:ump) ans.push_back(y);
        return ans;
    }
};
