class Solution {
public:
    int maxSumAfterPartitioning(vector<int>& arr, int k) {
        int n = static_cast<int>(arr.size());
        vector<long long> dp(n + 1, 0);

        for (int i = 1; i <= n; ++i) {
            long long maxVal = LLONG_MIN;
            for (int len = 1; len <= k && i - len >= 0; ++len) {
                maxVal = max(maxVal, static_cast<long long>(arr[i - len]));
                dp[i] = max(dp[i], dp[i - len] + maxVal * len);
            }
        }

        return static_cast<int>(dp[n]);
    }
};