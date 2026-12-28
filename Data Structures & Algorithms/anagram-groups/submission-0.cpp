class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string> > ump;
        for(int i = 0;i < strs.size();i ++)
        {
            string temp = strs[i];
            sort(temp.begin(),temp.end());
            if(ump.find(temp)!=ump.end()) ump[temp].push_back(strs[i]);
            else ump[temp] = {strs[i]};
        }
        vector<vector<string>> ans;
        for(auto[x,y]:ump) ans.push_back(y);
        return ans;
    }
};
