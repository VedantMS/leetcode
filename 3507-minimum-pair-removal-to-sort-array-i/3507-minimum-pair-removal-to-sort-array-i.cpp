class Solution {
public:
    int minimumPairRemoval(vector<int>& nums) {
        int ans = 0;

        while (nums.size() > 1) {
            bool flag = true;
            int minSum = INT_MAX, index = -1;

            for (int i = 0; i < nums.size() - 1; i++) {
                int sum = nums[i] + nums[i + 1];

                if (nums[i] > nums[i + 1]) {
                    flag = false;
                }

                if (sum < minSum) {
                    minSum = sum;
                    index = i;
                }
            }

            if (flag) {
                break;
            }

            ans++;
            nums[index] = minSum;
            nums.erase(nums.begin() + index + 1);
        }

        return ans;
    }
};