class Solution {
public:

    int maxCrossingSum(vector<int>& nums, int low, int mid, int high) {
        int leftSum = -1000000000;
        int sum = 0;

        for (int i = mid; i >= low; i--) {
            sum += nums[i];
            leftSum = max(leftSum, sum);
        }

        int rightSum = -1000000000;
        sum = 0;

        for (int i = mid + 1; i <= high; i++) {
            sum += nums[i];
            rightSum = max(rightSum, sum);
        }

        return leftSum + rightSum;
    }

    int divide(vector<int>& nums, int low, int high) {

        if (low == high)
            return nums[low];

        int mid = (low + high) / 2;

        int left = divide(nums, low, mid);

        int right = divide(nums, mid + 1, high);

        int cross = maxCrossingSum(nums, low, mid, high);

        return max({left, right, cross});
    }

    int maxSubArray(vector<int>& nums) {
        return divide(nums, 0, nums.size() - 1);
    }
};