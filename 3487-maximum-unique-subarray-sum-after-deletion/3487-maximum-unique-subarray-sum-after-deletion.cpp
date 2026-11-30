class Solution {
public:
    int maxSum(vector<int>& nums) {
        unordered_set<int> seen;
        int posSum = 0;
        int maxVal = INT_MIN;

        for (int x : nums) {
            maxVal = max(maxVal, x);
            if (x > 0 && seen.insert(x).second) {
                posSum += x;
            }
        }

        return seen.empty() ? maxVal : posSum;
    }
};