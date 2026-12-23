class Solution {
public:

    void islandsAndTreasure(vector<vector<int>>& grid) {

        int m = grid.size();
        int n = grid[0].size();

        queue<pair<int,int>> q;

        // Step 1: Add all treasure chests
        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {

                if(grid[i][j] == 0) {
                    q.push({i, j});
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

        // Step 2: BFS
        while(!q.empty()) {

            auto [i, j] = q.front();
            q.pop();

            for(auto [dx, dy] : directions) {

                int x = i + dx;
                int y = j + dy;

                // Boundary check
                if(x < 0 || y < 0 || x >= m || y >= n) {
                    continue;
                }

                // Only visit INF cells
                if(grid[x][y] != INT_MAX) {
                    continue;
                }

                // Update distance
                grid[x][y] = grid[i][j] + 1;

                // Add updated cell
                q.push({x, y});
            }
        }
    }
};