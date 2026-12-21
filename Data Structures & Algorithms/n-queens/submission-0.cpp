
class Solution {
public:

    bool issafe(vector<string>& board, int row, int col, int n) {

        // Vertical
        for(int i = 0; i < row; i++) {
            if(board[i][col] == 'Q') {
                return false;
            }
        }

        // Left diagonal
        for(int i = row, j = col;
            i >= 0 && j >= 0;
            i--, j--) {

            if(board[i][j] == 'Q') {
                return false;
            }
        }

        // Right diagonal
        for(int i = row, j = col;
            i >= 0 && j < n;
            i--, j++) {

            if(board[i][j] == 'Q') {
                return false;
            }
        }

        return true;
    }

    void nQueen(vector<string>& board, int row, int n,
                vector<vector<string>>& ans) {

        // Base case
        if(row == n) {
            ans.push_back(board);
            return;
        }

        // Try placing queen in every column
        for(int j = 0; j < n; j++) {

            if(issafe(board, row, j, n)) {

                board[row][j] = 'Q';

                nQueen(board, row + 1, n, ans);

                // Backtracking
                board[row][j] = '.';
            }
        }
    }

    vector<vector<string>> solveNQueens(int n) {

        vector<string> board(n, string(n, '.'));

        vector<vector<string>> ans;

        nQueen(board, 0, n, ans);

        return ans;
    }
};
