
class Solution {
public:

    bool dfs(vector<vector<char>>& board, string& word,
             int i, int j, int idx) {

        if (idx == word.size())
            return true;

        int m = board.size();
        int n = board[0].size();

        if (i < 0 || j < 0 || i >= m || j >= n)
            return false;

        if (board[i][j] != word[idx])
            return false;

        char temp = board[i][j];
        board[i][j] = '#';

        bool found =
            dfs(board, word, i + 1, j, idx + 1) ||
            dfs(board, word, i - 1, j, idx + 1) ||
            dfs(board, word, i, j + 1, idx + 1) ||
            dfs(board, word, i, j - 1, idx + 1);

        board[i][j] = temp;

        return found;
    }

    bool exist(vector<vector<char>>& board, string word) {

        int m = board.size();
        int n = board[0].size();

        if (word.size() > m * n)
            return false;

        // Character frequency
        vector<int> freq(128, 0);

        for (auto& row : board) {
            for (char c : row)
                freq[c]++;
        }

        for (char c : word) {
            if (--freq[c] < 0)
                return false;
        }

        // Start from the rarer endpoint
        if (freq[word.back()] > freq[word.front()])
            reverse(word.begin(), word.end());

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                if (board[i][j] == word[0]) {
                    if (dfs(board, word, i, j, 0))
                        return true;
                }
            }
        }

        return false;
    }
};
