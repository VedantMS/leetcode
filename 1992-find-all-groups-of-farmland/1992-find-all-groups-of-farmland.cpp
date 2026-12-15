class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int rows = land.size(), cols = land[0].size();
        vector<vector<int>> ans;

        int dr[] = {-1, 1, 0, 0};
        int dc[] = {0, 0, -1, 1};

        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (!land[i][j]) {
                    continue;
                }

                int minR = i, minC = j, maxR = i, maxC = j;
                queue<pair<int, int>> q;
                
                land[i][j] = 0;
                q.push({i, j});

                while (!q.empty()) {
                    auto [r, c] = q.front();
                    q.pop();

                    maxR = max(maxR, r);
                    maxC = max(maxC, c);

                    for (int i = 0; i < 4; i++) {
                        int nr = r + dr[i];
                        int nc = c + dc[i];

                        if (nr < rows && nr >= 0 && nc < cols && nc >= 0 && land[nr][nc]) {
                            land[nr][nc] = 0;
                            q.push({nr, nc});
                        }
                    }
                }

                ans.push_back({minR, minC, maxR, maxC});
            }
        }

        return ans;
    }
};