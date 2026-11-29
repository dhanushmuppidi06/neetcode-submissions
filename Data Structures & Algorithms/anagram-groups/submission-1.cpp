
class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {

        unordered_map<string, vector<string>> mp;

        for (string s : strs) {

            vector<int> freq(26, 0);

            // Count frequency of each character
            for (char ch : s) {
                freq[ch - 'a']++;
            }

            // Create a unique key from character frequencies
            string key = "";

            for (int count : freq) {
                key += to_string(count) + "#";
            }

            // Group strings having the same frequency key
            mp[key].push_back(s);
        }

        vector<vector<string>> result;

        for (auto &it : mp) {
            result.push_back(it.second);
        }

        return result;
    }
};
