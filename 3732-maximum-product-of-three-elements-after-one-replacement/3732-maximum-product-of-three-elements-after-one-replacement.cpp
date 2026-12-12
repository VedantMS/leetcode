class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long a = 0, b = 0;

        for (int &num : nums) {
            num = abs(num);

            if (num > a) {
                b = a;
                a = num;
            }

            else if (num > b) {
                b = num;
            }
        }

        return a * b * 1e5;
    }
};