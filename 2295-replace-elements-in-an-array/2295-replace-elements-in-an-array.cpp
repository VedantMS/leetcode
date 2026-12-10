class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mp;
        int n = nums.size();

        for (int i = 0; i < n; i++) {
            mp[nums[i]]  = i;
        }

        for (auto &operation : operations) {
            int u = operation[0], v = operation[1];

            nums[mp[u]] = v;
            mp[v] = mp[u];
        }

        return nums;
    }
};