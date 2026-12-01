class Solution {
public:
    bool check(string &query, string &pattern) {
        int index = 0;

        for (char &ch : query) {
            if (index < pattern.size() && ch == pattern[index]) {
                index++;
            }

            else if (ch <= 90) {
                return false;
            }
        }

        return index == pattern.size();
    }

    vector<bool> camelMatch(vector<string>& queries, string pattern) {
        vector<bool> ans;

        for (auto & query : queries) {
            ans.push_back(check(query, pattern));
        }

        return ans;
    }
};