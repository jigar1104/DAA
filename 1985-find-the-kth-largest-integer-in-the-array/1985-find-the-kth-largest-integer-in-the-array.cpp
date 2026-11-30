#include <vector>
#include <string>
#include <algorithm>

class Solution {
public:
    string kthLargestNumber(vector<string>& nums, int k) {
        // Custom comparator to sort numeric strings in ascending numerical order
        auto cmp = [](const string& a, const string& b) {
            if (a.size() != b.size()) {
                return a.size() < b.size();
            }
            return a < b;
        };

        // Sort the array in non-decreasing order
        sort(nums.begin(), nums.end(), cmp);

        // The kth largest integer is located at index (N - k)
        return nums[nums.size() - k];
    }
};