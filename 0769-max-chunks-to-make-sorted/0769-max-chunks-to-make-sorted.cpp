class Solution {
public:
    int maxChunksToSorted(vector<int>& arr) {
        int chunks = 0;
        int maxSoFar = 0;

        for (size_t i = 0; i < arr.size(); ++i) {
            maxSoFar = max(maxSoFar, arr[i]);
            if (maxSoFar == static_cast<int>(i)) {
                ++chunks;
            }
        }

        return chunks;
    }
};