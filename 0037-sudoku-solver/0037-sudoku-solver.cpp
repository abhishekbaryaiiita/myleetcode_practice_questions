class Solution {
public:
    bool isvalid(vector<vector<char>>& board, int r, int c, char d) {
        for (int k = 0; k < 9; k++) {
            if (board[r][k] == d) return false;          // row
            if (board[k][c] == d) return false;          // column
            int br = 3 * (r / 3) + k / 3;                // box
            int bc = 3 * (c / 3) + k % 3;
            if (board[br][bc] == d) return false;
        }
        return true;
    }

    bool solve(vector<vector<char>>& board) {
        for (int r = 0; r < 9; r++) {
            for (int c = 0; c < 9; c++) {
                if (board[r][c] != '.') continue;        // skip given cells

                for (char d = '1'; d <= '9'; d++) {
                    if (isvalid(board, r, c, d)) {
                        board[r][c] = d;
                        if (solve(board)) return true;   // stop when solved
                        board[r][c] = '.';               // undo
                    }
                }
                return false;   // no digit fits this empty cell, so backtrack
            }
        }
        return true;            // no empty cells left, so it's solved
    }

    void solveSudoku(vector<vector<char>>& board) {
        solve(board);
    }
};