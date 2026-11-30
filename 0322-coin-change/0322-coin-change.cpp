class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        if (amount == 0) return 0;

        const int INF = amount + 1;
        vector<int> dp(amount + 1, INF);
        dp[0] = 0;

        for (int coin : coins) {
            if (coin <= amount) {
                for (int a = coin; a <= amount; ++a) {
                    if (dp[a - coin] != INF) {
                        dp[a] = min(dp[a], dp[a - coin] + 1);
                    }
                }
            }
        }

        return dp[amount] == INF ? -1 : dp[amount];
    }
};