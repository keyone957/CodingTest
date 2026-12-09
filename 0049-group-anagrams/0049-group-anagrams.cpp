class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> groups;

        for (const string& s : strs) {
            int count[26] = {};

            for (char c : s) {
                count[c - 'a']++;
            }

            string key;
            for (int n : count) {
                key += '#';
                key += to_string(n);
            }

            groups[key].push_back(s);
        }

        vector<vector<string>> result;
        result.reserve(groups.size());

        for (auto& group : groups) {
            result.push_back(move(group.second));
        }

        return result;
    }
};