class Solution {
public:
    vector<int> minSubsequence(vector<int>& nums) {
        sort(nums.begin(), nums.end(), greater<int>());
        long long totalSum = 0;
        for (int x : nums) {
            totalSum += x;
        }

        vector<int> ans;
        long long subSum = 0;
        for (int x : nums) {
            ans.push_back(x);
            subSum += x;
            if (subSum > totalSum - subSum) {
                break;
            }
        }

        return ans;
    }
};