class Solution {
public:
    bool exist(vector<vector<char>>& board, string word) {
        for (int row = 0; row < board.size(); row++) {
            for (int col = 0; col < board[0].size(); col++) {
                if (board[row][col] == word[0] && dfs(board, word, 0, row, col)) {
                        return true;
                }
            }
        }

        return false;
    }

    bool dfs(vector<vector<char>>& board, const string &word, int i, int row, int col) {
        if (i >= word.size())
            return true;

        if (row < 0 || row >= board.size() || col < 0 || col >= board[0].size() ||
        board[row][col] != word[i])
            return false;

        const char prev = board[row][col];
        board[row][col] = '#';

        bool res = (dfs(board, word, i + 1, row+1, col) ||
                    dfs(board, word, i + 1, row, col+1) ||
                    dfs(board, word, i + 1, row-1, col) ||
                    dfs(board, word, i + 1, row, col-1));

        board[row][col] = prev;

        return res;
    }
};
