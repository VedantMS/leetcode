class Solution {
public:
    vector<string> commonChars(vector<string>& words) {
        vector<int> a(26, 0);
        vector<string> ans;

        for (int i = 0; i < words[0].size(); i++) {
            a[words[0][i] - 'a']++;
        }

        for (int i = 1; i < words.size(); i++) {
            vector<int> nums(26, 0);

            for (int j = 0; j < words[i].size(); j++) {
                nums[words[i][j] - 'a']++;
            }

            for (int j = 0; j < 26; j++) {
                a[j] = min(a[j], nums[j]);
            }
        }

        for (int i = 0; i < 26; i++) {
            if (a[i]) {
                ans.insert(ans.end(), a[i], string(1, i + 'a'));
            }
        }

        return ans;
    }
};