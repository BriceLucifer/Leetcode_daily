#include <array>
#include <string>
#include <vector>

using namespace std;

class Solution {
public:
    int m;
    int n;

    const array<array<int, 2>, 4> index = {{
        {0, -1},
        {0, 1},
        {1, 0},
        {-1, 0}
    }};

    void dfs(
        vector<vector<char>>& board,
        int i,
        int j,
        string& temp,
        bool& result,
        const string& word
    ) {
        // found now, no need to search, return
        if (result) {
            return;
        }

        // out of bond
        if (i < 0 || i >= m || j < 0 || j >= n) {
            return;
        }

        // current block is already used.
        if (board[i][j] == '#') {
            return;
        }

        // add the current char
        temp.push_back(board[i][j]);

        // prune
        // We can prune this branch because the current character doesn't match the corresponding character in word.
        // current word's last location has to be same as the word's last location
        if (
            temp.size() > word.size() ||
            temp.back() != word[temp.size() - 1]
        ) {
            temp.pop_back();
            return;
        }

        // find the answer
        if (temp == word) {
            result = true;
            temp.pop_back();
            return;
        }

        // mark visited for memory efficient
        // and not recycle through dfs, after all it is 4 direction
        char original = board[i][j];
        // use the one has to be marked
        board[i][j] = '#';

        for (const auto& location : index) {
            int x = i + location[0];
            int y = j + location[1];

            dfs(board, x, y, temp, result, word);

            if (result) {
                break;
            }
        }

        // backtracking
        board[i][j] = original;
        temp.pop_back();
    }

    bool exist(vector<vector<char>>& board, string word) {
        m = board.size();
        n = board[0].size();

        bool result = false;
        string temp;

        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                dfs(board, i, j, temp, result, word);

                if (result) {
                    return true;
                }
            }
        }

        return false;
    }
};
