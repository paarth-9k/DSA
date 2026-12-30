class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> map;
        for(int i = 0; i < strs.size(); i++)
        {
            string t = strs[i];
            sort(t.begin(), t.end());
            map[t].push_back(strs[i]);
        }

        vector<vector<string>> result;
        for(auto s : map)
        {
            result.push_back(s.second);
        }

        return result;
    }
};