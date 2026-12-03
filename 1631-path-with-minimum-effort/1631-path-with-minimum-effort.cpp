class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        int rows = heights.size(), cols = heights[0].size();
        vector<vector<int>> dist(rows, vector<int> (cols, INT_MAX));
        vector<int> dr = {-1, 1, 0, 0}, dc = {0, 0, -1, 1};

        priority_queue<tuple<int, int, int>, vector<tuple<int, int, int>>, greater<tuple<int, int, int>>> pq;
        pq.push({0, 0, 0});
        dist[0][0] = 0;

        while (!pq.empty()) {
            auto [d, r, c] = pq.top();
            pq.pop();

            if (d > dist[r][c]) {
                continue;
            }

            if (r == rows - 1 && c == cols - 1) {
                return d;
            }

            for (int i = 0; i < 4; i++) {
                int nr = r + dr[i], nc = c + dc[i];

                if (nr < rows && nr >= 0 && nc < cols && nc >= 0) {
                    int distance = max(d, abs(heights[r][c] - heights[nr][nc]));

                    if (dist[nr][nc] > distance) {
                        dist[nr][nc] = distance;
                        pq.push({distance, nr, nc});
                    }
                }
            }
        }

        return 0;
    }
};