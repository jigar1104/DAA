class Solution {
public:
    int minimumOperations(vector<vector<int>>& grid) {
        int m = static_cast<int>(grid.size());
        int n = static_cast<int>(grid[0].size());
        int ops = 0;

        for (int c = 0; c < n; ++c) {
            for (int r = 1; r < m; ++r) {
                if (grid[r][c] <= grid[r - 1][c]) {
                    int target = grid[r - 1][c] + 1;
                    ops += target - grid[r][c];
                    grid[r][c] = target;
                }
            }
        }

        return ops;
    }
};