#include <vector>
#include <algorithm>

class Solution {
public:
    int kthLargestValue(std::vector<std::vector<int>>& matrix, int k) {
        int m = matrix.size();
        int n = matrix[0].size();
        
        std::vector<std::vector<int>> pref(m, std::vector<int>(n, 0));
        std::vector<int> xorValues;
        xorValues.reserve(m * n);

        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                int top = (i > 0) ? pref[i - 1][j] : 0;
                int left = (j > 0) ? pref[i][j - 1] : 0;
                int topLeft = (i > 0 && j > 0) ? pref[i - 1][j - 1] : 0;

                pref[i][j] = matrix[i][j] ^ top ^ left ^ topLeft;
                xorValues.push_back(pref[i][j]);
            }
        }

        // Target index for k-th largest (0-indexed array, so (m*n - k) for k-th largest)
        int targetIdx = m * n - k;
        std::nth_element(xorValues.begin(), xorValues.begin() + targetIdx, xorValues.end());

        return xorValues[targetIdx];
    }
};