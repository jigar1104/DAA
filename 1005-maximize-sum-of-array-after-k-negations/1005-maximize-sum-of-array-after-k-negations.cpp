class Solution {
public:
    int largestSumAfterKNegations(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());

        for (int& x : nums) {
            if (k == 0) break;
            if (x < 0) {
                x = -x;
                --k;
            }
        }

        if (k % 2 == 1) {
            int& minElem = *min_element(nums.begin(), nums.end());
            minElem = -minElem;
        }

        long long sum = 0;
        for (int x : nums) {
            sum += x;
        }

        return static_cast<int>(sum);
    }
};