class Solution {
public:
    int numSplits(string s) {
        vector<int> left(26, 0), right(26, 0);
        int n = s.size(), numL = 0, numR = 0;

        for (int i = 0; i < n; i++) {
            int index = s[i] - 'a';
            
            if (right[index] == 0) {
                numR++;
            }

            right[index]++;
        }

        int ans = 0;

        for (int i = 0; i < n - 1; i++) {
            int index = s[i] - 'a';
            
            if (left[index] == 0) {
                numL++;
            }

            left[index]++;
            right[index]--;

            if (right[index] == 0) {
                numR--;
            }

            if (numL == numR) {
                ans++;
            }
        }

        return ans;
    }
};