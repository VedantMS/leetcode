class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n);

        for (int i = 1; i < n; i++) {
            nums[i] += nums[i - 1];
        }

        ans[0] = abs(nums[n - 1] - nums[0]);

        for (int i = 1; i < n; i++) {
            ans[i] = abs(nums[i - 1] - nums[n - 1] + nums[i]);
        }

        return ans;
    }
};