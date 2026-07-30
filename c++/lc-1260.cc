#include <vector>

using namespace std;

class Solution {
public:
    void shift(int m, int n, vector<vector<int>>& grid, vector<vector<int>>& original){
        // Element at grid[i][j] moves to grid[i][j + 1].
        // Element at grid[i][n - 1] moves to grid[i + 1][0].
        // Element at grid[m - 1][n - 1] moves to grid[0][0].
        for(auto i = 0; i < m; i++){
            for (auto j = 0; j < n; j++){
                if (i == m - 1 && j == n - 1 ) {
                    grid[0][0] = original[i][j];
                } else if (j == n - 1) {
                    grid[i + 1][0] = original[i][j];
                } else {
                    grid[i][j + 1] = original[i][j];
                }
            }
        }
    }
    vector<vector<int>> shiftGrid(vector<vector<int>>& grid, int k) {

        if (grid.empty()) return grid;

        int m = grid.size();
        int n = grid[0].size();

        for(int i = 0; i < k; i++){
            auto original = grid;
            shift(m, n, grid, original);
        }

        return grid;
    }
};
