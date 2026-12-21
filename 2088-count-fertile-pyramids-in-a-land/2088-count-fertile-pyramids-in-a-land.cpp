class Solution {
public:
    int count(vector<vector<int>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();

        int res = 0;

        for (int i = 1; i < rows; i++) {
            for (int j = 1; j < cols - 1; j++) {
                if (grid[i][j] && grid[i - 1][j]) {
                    grid[i][j] =
                        min(grid[i - 1][j - 1],
                            grid[i - 1][j + 1]) + 1;

                    res += grid[i][j] - 1;
                }
            }
        }

        return res;
    }

    int countPyramids(vector<vector<int>>& grid) {
        vector<vector<int>> inverted = grid;

        int res = count(grid);

        reverse(inverted.begin(), inverted.end());

        res += count(inverted);

        return res;
    }
};