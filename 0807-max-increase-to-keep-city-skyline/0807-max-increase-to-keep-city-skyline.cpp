class Solution {
public:
    int maxIncreaseKeepingSkyline(vector<vector<int>>& grid) {
        int n = static_cast<int>(grid.size());
        vector<int> rowMax(n, 0);
        vector<int> colMax(n, 0);

        for (int r = 0; r < n; ++r) {
            for (int c = 0; c < n; ++c) {
                rowMax[r] = max(rowMax[r], grid[r][c]);
                colMax[c] = max(colMax[c], grid[r][c]);
            }
        }

        int totalIncrease = 0;
        for (int r = 0; r < n; ++r) {
            for (int c = 0; c < n; ++c) {
                int allowed = min(rowMax[r], colMax[c]);
                totalIncrease += max(0, allowed - grid[r][c]);
            }
        }

        return totalIncrease;
    }
};