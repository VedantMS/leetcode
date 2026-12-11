class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        if (s.size() > t.size()) {
            return false;
        }

        int i = 0, j = 0;

        for (char &ch : t) {
            if (s[i] == ch) {
                i++;
            }

            i = max(i, j + 1);

            if (s[j] == ch) {
                j++;
            }

            if (i == s.size() || j == s.size()) {
                return true;
            }
        }

        return false;
    }
};