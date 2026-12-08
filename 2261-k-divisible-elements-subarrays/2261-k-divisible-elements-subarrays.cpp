class Solution {
public:
    int countDistinct(vector<int>& nums, int k, int p) {
        int n = nums.size();
        set<vector<int>> ans;

        for (int i = 0; i < n; i++) {
            vector<int> a;
            int num = 0;

            for (int j = i; j < n; j++) {
                a.push_back(nums[j]);

                if (nums[j] % p == 0) {
                    num++;
                }

                if (num > k) {
                    break;
                }

                ans.insert(a);
            }
        }

        return ans.size();
    }
};