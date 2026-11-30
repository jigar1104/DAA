class Solution {
public:
    bool canThreePartsEqualSum(vector<int>& arr) {
        long long total = 0;
        for (int x : arr) {
            total += x;
        }
        if (total % 3 != 0) return false;

        long long target = total / 3;
        long long curr = 0;
        int parts = 0;
        int n = static_cast<int>(arr.size());

        for (int i = 0; i < n; ++i) {
            curr += arr[i];
            if (curr == target) {
                ++parts;
                curr = 0;
                if (parts == 2 && i < n - 1) {
                    return true;
                }
            }
        }

        return false;
    }
};