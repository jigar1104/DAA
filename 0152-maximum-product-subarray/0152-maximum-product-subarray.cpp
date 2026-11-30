class Solution {
public:
    int maxProduct(vector<int>& nums) {
        long long currMax = nums[0];
        long long currMin = nums[0];
        long long ans = nums[0];

        for (size_t i = 1; i < nums.size(); ++i) {
            long long x = nums[i];
            if (x < 0) {
                swap(currMax, currMin);
            }
            currMax = max(x, currMax * x);
            currMin = min(x, currMin * x);
            ans = max(ans, currMax);
        }

        return static_cast<int>(ans);
    }
};