class Solution {
public:
    string resultingString(string s) {
        string ans;

        for (char &ch : s) {
            if (!ans.empty()) {
                int num = abs(ans.back() - ch);

                if (num == 1 || num == 25) {
                    ans.pop_back();

                    continue;
                }
            }

            ans.push_back(ch);
        }

        return ans;
    }
};