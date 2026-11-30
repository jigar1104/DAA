class Solution {
public:
    int stoneGameVII(vector<int>& stones) {
        int n = static_cast<int>(stones.size());
        vector<int> prefix(n + 1, 0);
        for (int i = 0; i < n; ++i) {
            prefix[i + 1] = prefix[i] + stones[i];
        }

        auto rangeSum = [&](int l, int r) -> int {
            return prefix[r + 1] - prefix[l];
        };

        vector<vector<int>> dp(n, vector<int>(n, 0));

        for (int len = 2; len <= n; ++len) {
            for (int l = 0; l + len - 1 < n; ++l) {
                int r = l + len - 1;
                int takeLeft = rangeSum(l + 1, r) - dp[l + 1][r];
                int takeRight = rangeSum(l, r - 1) - dp[l][r - 1];
                dp[l][r] = max(takeLeft, takeRight);
            }
        }

        return dp[0][n - 1];
    }
};