class Solution {
public:
    int subtractProductAndSum(int n) {
        int ans = 1, num = n;

        while (num) {
            ans *= num % 10;
            num /= 10;
        }

        num = n;

        while (num) {
            ans -= num % 10;
            num /= 10;
        }

        return ans;
    }
};