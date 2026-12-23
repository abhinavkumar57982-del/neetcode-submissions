class Solution {
public:

    int m, n;

    void dfs(vector<vector<int>>& heights,
             vector<vector<bool>>& visited,
             int i, int j) {

        // Mark visited
        visited[i][j] = true;

        // 4 directions
        vector<pair<int,int>> directions = {
            {1, 0},
            {-1, 0},
            {0, 1},
            {0, -1}
        };

        for(auto [dx, dy] : directions) {

            int x = i + dx;
            int y = j + dy;

            // Boundary check
            if(x < 0 || y < 0 || x >= m || y >= n) {
                continue;
            }

            // Already visited
            if(visited[x][y]) {
                continue;
            }

            // Reverse flow condition
            if(heights[x][y] >= heights[i][j]) {

                dfs(heights, visited, x, y);
            }
        }
    }

    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {

        m = heights.size();
        n = heights[0].size();

        vector<vector<bool>> pacific(m, vector<bool>(n, false));

        vector<vector<bool>> atlantic(m, vector<bool>(n, false));

        // Step 1: Pacific DFS
        for(int i = 0; i < m; i++) {
            dfs(heights, pacific, i, 0);
        }

        for(int j = 0; j < n; j++) {
            dfs(heights, pacific, 0, j);
        }

        // Step 2: Atlantic DFS
        for(int i = 0; i < m; i++) {
            dfs(heights, atlantic, i, n-1);
        }

        for(int j = 0; j < n; j++) {
            dfs(heights, atlantic, m-1, j);
        }

        // Step 3: Find common cells
        vector<vector<int>> ans;

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {

                if(pacific[i][j] && atlantic[i][j]) {

                    ans.push_back({i, j});
                }
            }
        }

        return ans;
    }
};