class Solution {
public:
    int maxLengthBetweenEqualCharacters(string s) {
        int n = s.size(), ans = INT_MIN;

        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                if (s[i] == s[j]) {
                    ans = max(ans, j - i - 1);
                }
            }
        }

        return ans == INT_MIN ? -1 : ans;
    }
};