class Solution {
public:
    vector<vector<int>> highestPeak(vector<vector<int>>& isWater) {
        int rows = isWater.size(), cols = isWater[0].size();
        queue<pair<int, int>> q;

        vector<vector<int>> ans(rows, vector<int> (cols, -1));

        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (isWater[i][j]) {
                    isWater[i][j] = ans[i][j] = 0;
                    q.push({i, j});
                }
            }
        }

        int dr[] = {-1, 1, 0, 0};
        int dc[] = {0, 0, -1, 1};

        while (!q.empty()) {
            int level = q.size();

            for (int i = 0; i < level; i++) {
                auto [r, c] = q.front();
                q.pop();

                for (int i = 0; i < 4; i++) {
                    int nr = r + dr[i];
                    int nc = c + dc[i];

                    if (nr < rows && nr >= 0 && nc < cols && nc >= 0 && ans[nr][nc] == -1) {
                        ans[nr][nc] = ans[r][c] + 1;
                        q.push({nr, nc});
                    }
                }
            }
        }

        return ans;
    }
};