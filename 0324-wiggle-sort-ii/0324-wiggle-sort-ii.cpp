class Solution {
public:
    void wiggleSort(vector<int>& nums) {
        int n = nums.size();
        
        // 1. Sort a copy of the array
        vector<int> sorted(nums);
        sort(sorted.begin(), sorted.end());
        
        // 2. Fill odd indices with the larger half (from largest to smallest)
        //    and even indices with the smaller half (from largest of smaller half to smallest)
        int left = (n - 1) / 2; // Midpoint for smaller half
        int right = n - 1;       // End of array for larger half
        
        for (int i = 0; i < n; ++i) {
            if (i % 2 == 0) {
                nums[i] = sorted[left--];
            } else {
                nums[i] = sorted[right--];
            }
        }
    }
};