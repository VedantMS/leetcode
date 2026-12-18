class Solution {
public:
    vector<vector<int>> colorBorder(vector<vector<int>>& grid, int row, int col, int color) {
        if (grid[row][col] == color) {
            return grid;
        }

        int rows = grid.size(), cols = grid[0].size(), num = grid[row][col];
        vector<vector<bool>> visited(rows, vector<bool>(cols, false));
        queue<pair<int, int>> q;

        q.push({row, col});

        grid[row][col] = color;
        visited[row][col] = true;

        int dr[] = {-1, 1, 0, 0};
        int dc[] = {0, 0, -1, 1};

        while (!q.empty()) {
            auto [r, c] = q.front();
            q.pop();

            for (int i = 0; i < 4; i++) {
                int nr = r + dr[i];
                int nc = c + dc[i];

                if (nr < rows && nr >= 0 && nc < cols && nc >= 0 &&
                    grid[nr][nc] == num) {
                    grid[nr][nc] = color;
                    visited[nr][nc] = true;
                    q.push({nr, nc});
                }
            }
        }

        for (int i = 1; i < rows - 1; i++) {
            for (int j = 1; j < cols - 1; j++) {
                if (visited[i][j] && visited[i - 1][j] && visited[i + 1][j] &&
                    visited[i][j - 1] && visited[i][j + 1]) {
                    grid[i][j] = num;
                }
            }
        }

        return grid;
    }
};