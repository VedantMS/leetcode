class Solution {
public:
    bool checkPrimeFrequency(vector<int>& nums) {
        vector<int> a(101, 0);
        vector<bool> prime(101, true);

        prime[0] = prime[1] = false;

        for (int i = 2; i * i <= 100; i++) {
            if (prime[i]) {
                for (int j = i * i; j <= 100; j += i) {
                    prime[j] = false;
                }
            }
        }

        for (int &num : nums) {
            a[num]++;
        }

        for (int i = 0; i <= 100; i++) {
            if (prime[a[i]]) {
                return true;
            }
        }

        return false;
    }
};