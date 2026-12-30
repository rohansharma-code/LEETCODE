
class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {

        unordered_map<string, vector<string>> mp;

        for (string s : strs) {

            string key = s;

            // Sort to create a common key
            sort(key.begin(), key.end());

            // Group words with the same sorted key
            mp[key].push_back(s);
        }

        vector<vector<string>> ans;

        for (auto& it : mp) {
            ans.push_back(it.second);
        }

        return ans;
    }
};
