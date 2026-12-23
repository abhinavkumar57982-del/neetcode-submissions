class Solution {
public:

    int orangesRotting(vector<vector<int>>& grid) {

        int m = grid.size();
        int n = grid[0].size();

        queue<pair<int,int>> q;

        int fresh = 0;
        int time = 0;

        // Step 1: Add all rotten fruits
        // Count fresh fruits
        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {

                if(grid[i][j] == 2) {
                    q.push({i, j});
                }
                else if(grid[i][j] == 1) {
                    fresh++;
                }
            }
        }

        // 4 directions
        vector<pair<int,int>> directions = {
            {1, 0},
            {-1, 0},
            {0, 1},
            {0, -1}
        };

        // BFS
        while(!q.empty() && fresh > 0) {

            int size = q.size();

            // Process one level = one minute
            for(int k = 0; k < size; k++) {

                auto [i, j] = q.front();
                q.pop();

                for(auto [dx, dy] : directions) {

                    int x = i + dx;
                    int y = j + dy;

                    // Boundary check
                    if(x < 0 || y < 0 || x >= m || y >= n) {
                        continue;
                    }

                    // Only fresh fruits
                    if(grid[x][y] != 1) {
                        continue;
                    }

                    // Make fruit rotten
                    grid[x][y] = 2;

                    fresh--;

                    q.push({x, y});
                }
            }

            time++;
        }

        // Check remaining fresh fruits
        if(fresh > 0) {
            return -1;
        }

        return time;
    }
};