#include <vector>
#include <algorithm>

class Solution {
public:
    int countElements(std::vector<int>& nums, int k) {
        if (k == 0) {
            return nums.size();
        }

        std::sort(nums.begin(), nums.end());
        
        int n = nums.size();
        // The value that an element must be strictly less than
        int threshold = nums[n - k];
        
        // Find the count of elements strictly smaller than threshold
        auto it = std::lower_bound(nums.begin(), nums.end(), threshold);
        
        return std::distance(nums.begin(), it);
    }
};