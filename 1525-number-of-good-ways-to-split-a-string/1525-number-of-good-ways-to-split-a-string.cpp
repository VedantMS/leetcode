class Solution {
public:
    int numSplits(string s) {
        unordered_map<char, int> mpL, mpR;
        int n = s.size();

        for (int i = 0; i < n; i++) {
            mpR[s[i]]++;
        }

        int ans = 0;

        for (int i = 0; i < n - 1; i++) {
            mpL[s[i]]++;
            mpR[s[i]]--;

            if (mpR[s[i]] == 0) {
                mpR.erase(s[i]);
            }

            if (mpL.size() == mpR.size()) {
                ans++;
            }
        }

        return ans;
    }
};