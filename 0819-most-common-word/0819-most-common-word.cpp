class Solution {
public:
    string mostCommonWord(string paragraph, vector<string>& banned) {
        unordered_map<string, int> mp;
        string s = "";

        for (char &ch : paragraph) {
            if (isalpha(ch)) {
                s.push_back(tolower(ch));
            }

            else if (!s.empty()) {
                mp[s]++;
                s.clear();
            }
        }

        if (!s.empty()) {
            mp[s]++;
        }

        for (auto &word : banned) {
            mp[word] = 0;
        }
 
        string ans = "";
        int num = 0;

        for (auto &[key, value] : mp) {
            if (value > num) {
                ans = key;
                num = value;
            }
        }

        return ans;
    }
};