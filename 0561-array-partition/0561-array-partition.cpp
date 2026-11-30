class Solution {
public:
    int arrayPairSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int total = 0;
        for (size_t i = 0; i < nums.size(); i += 2) {
            total += nums[i];
        }
        return total;
    }
};