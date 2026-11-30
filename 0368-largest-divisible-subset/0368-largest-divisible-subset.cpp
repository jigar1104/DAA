class Solution {
public:
    vector<int> largestDivisibleSubset(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        if (n == 0) return {};

        sort(nums.begin(), nums.end());

        vector<int> dp(n, 1);
        vector<int> prev(n, -1);
        int maxIdx = 0;

        for (int i = 1; i < n; ++i) {
            for (int j = 0; j < i; ++j) {
                if (nums[i] % nums[j] == 0 && dp[j] + 1 > dp[i]) {
                    dp[i] = dp[j] + 1;
                    prev[i] = j;
                }
            }
            if (dp[i] > dp[maxIdx]) {
                maxIdx = i;
            }
        }

        vector<int> ans;
        for (int curr = maxIdx; curr != -1; curr = prev[curr]) {
            ans.push_back(nums[curr]);
        }
        reverse(ans.begin(), ans.end());

        return ans;
    }
};