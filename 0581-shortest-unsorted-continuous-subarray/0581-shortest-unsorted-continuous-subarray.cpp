class Solution {
public:
    int findUnsortedSubarray(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        int left = -1, right = -1;

        int maxSeen = INT_MIN;
        for (int i = 0; i < n; ++i) {
            if (nums[i] < maxSeen) {
                right = i;
            } else {
                maxSeen = nums[i];
            }
        }

        int minSeen = INT_MAX;
        for (int i = n - 1; i >= 0; --i) {
            if (nums[i] > minSeen) {
                left = i;
            } else {
                minSeen = nums[i];
            }
        }

        return (right == -1) ? 0 : (right - left + 1);
    }
};