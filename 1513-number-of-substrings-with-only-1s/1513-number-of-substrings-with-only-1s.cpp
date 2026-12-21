class Solution {
public:
    int numSub(string s) {
        int n = s.size();
        long long ans = 0, num = 0, mod = (long long) 1e9 + 7;

        for (int i = 0; i < n; i++) {
            if (s[i] == '0') {
                ans = (ans + num * (num + 1) / 2) % mod;
                num = 0;
                continue;
            }

            num++;
        }

        ans = (ans + num * (num + 1) / 2) % mod;

        return ans;
    }
};