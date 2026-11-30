class Solution {
public:
    int minPathSum(vector<vector<int>>& grid) {
        int m = static_cast<int>(grid.size());
        int n = static_cast<int>(grid[0].size());
        vector<int> dp(n, 0);

        dp[0] = grid[0][0];
        for (int c = 1; c < n; ++c) {
            dp[c] = dp[c - 1] + grid[0][c];
        }

        for (int r = 1; r < m; ++r) {
            dp[0] += grid[r][0];
            for (int c = 1; c < n; ++c) {
                dp[c] = grid[r][c] + min(dp[c], dp[c - 1]);
            }
        }

        return dp[n - 1];
    }
};