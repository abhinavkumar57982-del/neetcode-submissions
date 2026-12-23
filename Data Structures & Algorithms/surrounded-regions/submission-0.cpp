class Solution {
public:

    void dfs(vector<vector<char>>& board, int i, int j) {

        int m = board.size();
        int n = board[0].size();

        // Boundary check + already visited check
        if(i < 0 || j < 0 || i >= m || j >= n ||
           board[i][j] != 'O') {
            return;
        }

        // Mark as safe
        board[i][j] = '#';

        // Explore 4 directions
        dfs(board, i + 1, j); // Down
        dfs(board, i - 1, j); // Up
        dfs(board, i, j + 1); // Right
        dfs(board, i, j - 1); // Left
    }

    void solve(vector<vector<char>>& board) {

        int m = board.size();
        int n = board[0].size();

        // Step 1: First and last row
        for(int j = 0; j < n; j++) {

            if(board[0][j] == 'O') {
                dfs(board, 0, j);
            }

            if(board[m-1][j] == 'O') {
                dfs(board, m-1, j);
            }
        }

        // Step 2: First and last column
        for(int i = 0; i < m; i++) {

            if(board[i][0] == 'O') {
                dfs(board, i, 0);
            }

            if(board[i][n-1] == 'O') {
                dfs(board, i, n-1);
            }
        }

        // Step 3: Capture surrounded regions
        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {

                if(board[i][j] == 'O') {
                    board[i][j] = 'X';
                }
                else if(board[i][j] == '#') {
                    board[i][j] = 'O';
                }
            }
        }
    }
};