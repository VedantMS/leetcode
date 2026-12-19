class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string prefix = "";

        for (auto &word : words) {
            prefix += word;

            if (prefix == s) {
                return true;
            }

            if (prefix.size() > s.size()) {
                return false;
            }
        }

        return false;
    }
};