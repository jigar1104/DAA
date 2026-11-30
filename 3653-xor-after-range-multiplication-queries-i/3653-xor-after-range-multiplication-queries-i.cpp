#include <vector>

class Solution {
public:
    int xorAfterQueries(std::vector<int>& nums, std::vector<std::vector<int>>& queries) {
        long long MOD = 1e9 + 7;
        
        // Process each query directly
        for (const auto& q : queries) {
            int l = q[0];
            int r = q[1];
            int k = q[2];
            long long v = q[3];
            
            for (int idx = l; idx <= r; idx += k) {
                nums[idx] = (nums[idx] * v) % MOD;
            }
        }
        
        // Compute the XOR sum of all elements
        int xor_sum = 0;
        for (int x : nums) {
            xor_sum ^= x;
        }
        
        return xor_sum;
    }
};