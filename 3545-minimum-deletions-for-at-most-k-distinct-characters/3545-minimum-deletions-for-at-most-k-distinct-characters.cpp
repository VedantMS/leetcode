class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> a(26, 0);
        int ans = 0;

        for (char &ch : s) {
            a[ch - 'a']++;
        }

        sort(a.begin(), a.end());

        for (int i = 0; i < 26 - k; i++) {
            ans += a[i];
        }

        return ans;
    }
};