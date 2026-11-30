class Solution {
public:
    vector<int> maxKDistinct(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end(), greater<int>());
        vector<int> ans;
        ans.reserve(min(k, static_cast<int>(nums.size())));

        for (int x : nums) {
            if (static_cast<int>(ans.size()) == k) break;
            if (ans.empty() || ans.back() != x) {
                ans.push_back(x);
            }
        }

        return ans;
    }
};