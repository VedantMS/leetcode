class Solution {
public:
    long long splitArray(vector<int>& nums) {
        int n = nums.size();
        long long sumA = 0, sumB = 0;
        vector<bool> prime(n, true);

        prime[0] = prime[1] = false;

        for (int i = 2; i * i <= n; i++) {
            if (prime[i]) {
                for (int j = i * i; j <= n; j += i) {
                    prime[j] = false;
                }
            }
        }

        for (int i = 0; i < n; i++) {
            if (prime[i]) {
                sumA += nums[i];
            }

            else {
                sumB += nums[i];
            }
        }

        return abs(sumA - sumB);
    }
};