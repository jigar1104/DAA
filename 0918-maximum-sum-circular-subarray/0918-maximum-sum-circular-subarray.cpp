#include <vector>
#include <algorithm>

class Solution {
public:
    int maxSubarraySumCircular(std::vector<int>& nums) {
        int totalSum = 0;
        
        int currentMax = 0, maxKadane = nums[0];
        int currentMin = 0, minKadane = nums[0];

        for (int num : nums) {
            totalSum += num;

            // Standard Kadane's for Maximum Subarray
            currentMax = std::max(num, currentMax + num);
            maxKadane = std::max(maxKadane, currentMax);

            // Modified Kadane's for Minimum Subarray
            currentMin = std::min(num, currentMin + num);
            minKadane = std::min(minKadane, currentMin);
        }

        // If all numbers are negative, maxKadane is the best non-empty sum
        if (maxKadane < 0) {
            return maxKadane;
        }

        // Return max of non-wrap-around sum and wrap-around sum
        return std::max(maxKadane, totalSum - minKadane);
    }
};