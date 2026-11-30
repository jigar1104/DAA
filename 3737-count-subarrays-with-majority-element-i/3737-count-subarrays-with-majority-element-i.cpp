#include <vector>

class Solution {
public:
    int countMajoritySubarrays(std::vector<int>& nums, int target) {
        int n = nums.size();
        int validSubarraysCount = 0;

        for (int i = 0; i < n; ++i) {
            int currentSum = 0;
            for (int j = i; j < n; ++j) {
                currentSum += (nums[j] == target) ? 1 : -1;
                
                if (currentSum > 0) {
                    validSubarraysCount++;
                }
            }
        }

        return validSubarraysCount;
    }
};