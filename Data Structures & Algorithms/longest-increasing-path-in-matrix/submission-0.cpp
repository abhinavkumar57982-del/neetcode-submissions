
class Solution {
public:
    int dfs(int r, int c,
            vector<vector<int>>& matrix,
            vector<vector<int>>& dp) {

        // Already calculated
        if(dp[r][c] != 0) {
            return dp[r][c];
        }

        int m = matrix.size();
        int n = matrix[0].size();

        int ans = 1;

        // Up, Down, Left, Right
        int dr[] = {-1, 1, 0, 0};
        int dc[] = {0, 0, -1, 1};

        for(int k = 0; k < 4; k++) {
            int nr = r + dr[k];
            int nc = c + dc[k];

            // Check boundaries and increasing condition
            if(nr >= 0 && nr < m &&
               nc >= 0 && nc < n &&
               matrix[nr][nc] > matrix[r][c]) {

                ans = max(ans,
                          1 + dfs(nr, nc, matrix, dp));
            }
        }

        // Store calculated answer
        return dp[r][c] = ans;
    }

    int longestIncreasingPath(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();

        vector<vector<int>> dp(m, vector<int>(n, 0));

        int result = 0;

        // Start DFS from every cell
        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                result = max(result,
                             dfs(i, j, matrix, dp));
            }
        }

        return result;
    }
};