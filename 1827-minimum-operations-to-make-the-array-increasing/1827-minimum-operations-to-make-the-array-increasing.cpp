class Solution {
public:
    int minOperations(vector<int>& nums) {
        long long ops = 0;
        int prev = nums[0];

        for (size_t i = 1; i < nums.size(); ++i) {
            if (nums[i] <= prev) {
                ++prev;
                ops += prev - nums[i];
            } else {
                prev = nums[i];
            }
        }

        return static_cast<int>(ops);
    }
};