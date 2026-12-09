class Solution {
public:
    void permutation(int &ans, int num, vector<bool> &a) {
        if (num == a.size() - 1) {
            ans++;
            return;
        }
        
        for (int i = 1; i < a.size(); i++) {
            if (!a[i] && (i % (num + 1) == 0 || (num + 1) % i == 0)) {
                a[i] = true;

                permutation(ans, num + 1, a);

                a[i] = false;
            }
        }
    }

    int countArrangement(int n) {
        int ans = 0, num = 0;
        vector<bool> a(n + 1, false);

        permutation(ans, num, a);

        return ans;
    }
};