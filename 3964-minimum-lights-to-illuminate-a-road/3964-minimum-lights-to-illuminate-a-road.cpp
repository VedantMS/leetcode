class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> illuminate(n, 0);

        for (int i = 0; i < n; i++) {
            if (lights[i]) {
                illuminate[max(0, i - lights[i])]++;
                
                if (min(n - 1, i + lights[i]) != n - 1) {
                    illuminate[i + lights[i] + 1]--;
                }
            }
        }

        for (int i = 1; i < n; i++) {
            illuminate[i] += illuminate[i - 1];
        }

        int num = 0, ans = 0;

        for (int i = 0; i < n; i++) {
            if (illuminate[i]) {
                ans += num / 3 + (num % 3 != 0);
                num = 0;
                continue;
            }

            num++;
        }

        ans += num / 3 + (num % 3 != 0);

        return ans;
    }
};