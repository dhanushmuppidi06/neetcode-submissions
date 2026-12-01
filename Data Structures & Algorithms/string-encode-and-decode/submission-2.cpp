
class Solution {
public:
    string encode(vector<string>& strs) {
        string ans = "";

        for(auto& x : strs) {
            ans += to_string(x.size()) + "#" + x;
        }

        return ans;
    }

    vector<string> decode(string s) {
        vector<string> result;
        int i = 0;

        while(i < s.size()) {
            int j = i;

            // Find the separator after the length
            while(s[j] != '#') {
                j++;
            }

            // Extract the length
            int len = stoi(s.substr(i, j - i));

            // Extract the original string
            string word = s.substr(j + 1, len);

            result.push_back(word);

            // Move to the next encoded string
            i = j + 1 + len;
        }

        return result;
    }
};
