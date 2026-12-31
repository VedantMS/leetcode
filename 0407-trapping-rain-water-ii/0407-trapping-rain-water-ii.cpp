class Solution {
public:
    int trapRainWater(vector<vector<int>>& heightMap) {
        int rows = heightMap.size(), cols = heightMap[0].size(), ans = 0;
        priority_queue<tuple<int, int, int>, vector<tuple<int, int, int>>, greater<tuple<int, int, int>>> pq;
        vector<vector<bool>> visited(rows, vector<bool> (cols, false));

        for (int i = 0; i < rows; i++) {
            pq.push({heightMap[i][0], i, 0});
            pq.push({heightMap[i][cols - 1], i, cols - 1});

            visited[i][0] = visited[i][cols - 1] = true;
        }


        for (int i = 1; i < cols - 1; i++) {
            pq.push({heightMap[0][i], 0, i});
            pq.push({heightMap[rows - 1][i], rows - 1, i});

            visited[0][i] = visited[rows - 1][i] = true;
        }

        int dr[] = {-1, 1, 0, 0};
        int dc[] = {0, 0, -1, 1};

        while (!pq.empty()) {
            auto [water, r, c] = pq.top();
            pq.pop();

            for (int i = 0; i < 4; i++) {
                int nr = r + dr[i];
                int nc = c + dc[i];

                if (nr < rows && nr >= 0 && nc < cols && nc >= 0 && !visited[nr][nc]) {
                    if (heightMap[nr][nc] < water) {
                        ans += water - heightMap[nr][nc];
                    }

                    pq.push({max(water, heightMap[nr][nc]), nr, nc});
                    visited[nr][nc] = true;
                }
            }
        }

        return ans;
    }
};