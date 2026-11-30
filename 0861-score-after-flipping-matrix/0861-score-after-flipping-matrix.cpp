class Solution {
public:
    int matrixScore(vector<vector<int>>& grid) {
        int m = static_cast<int>(grid.size());
        int n = static_cast<int>(grid[0].size());

        for (int r = 0; r < m; ++r) {
            if (grid[r][0] == 0) {
                for (int c = 0; c < n; ++c) {
                    grid[r][c] ^= 1;
                }
            }
        }

        int score = m * (1 << (n - 1));

        for (int c = 1; c < n; ++c) {
            int ones = 0;
            for (int r = 0; r < m; ++r) {
                if (grid[r][c] == 1) {
                    ++ones;
                }
            }
            int bestOnes = max(ones, m - ones);
            score += bestOnes * (1 << (n - 1 - c));
        }

        return score;
    }
};
