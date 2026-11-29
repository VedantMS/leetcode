class Solution {
public:
    int smallestRangeI(vector<int>& nums, int k) {
        int mx = ranges::max(nums), mn = ranges::min(nums);

        return max(0, mx - mn - 2 * k);
    }
};