class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int n = cardPoints.size(), ans = 0, sum = 0;
        int i = 0, j = 0;

        for (int a = 1; a < n; a++) {
            cardPoints[a] += cardPoints[a - 1];
        }

        if (k == n) {
            return cardPoints[n - 1];
        }

        j = n - k - 1;
        ans = cardPoints[n - 1] - cardPoints[j];

        while (++j < n) {
            i++;

            ans = max(ans, cardPoints[n - 1] - cardPoints[j] + cardPoints[i - 1]);
        }

        return ans;
    }
};