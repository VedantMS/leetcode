class Solution {
public:
    int dfs(int num, vector<int> &a) {
        return a[num] == num ? num : dfs(a[num], a);
    }

    bool equationsPossible(vector<string>& equations) {
        vector<int> a(26);

        for (int i = 0; i < 26; i++) {
            a[i] = i;
        }

        for (auto &equation : equations) {
            if (equation[1] == '=') {
                a[dfs(equation[0] - 'a', a)] = dfs(equation[3] - 'a', a);
            }
        }

        for (auto &equation : equations) {
            if (equation[1] == '!') {
                if (dfs(a[equation[0] - 'a'], a) == dfs(a[equation[3] - 'a'], a)) {
                    return false;
                }
            }
        }

        return true;
    }
};