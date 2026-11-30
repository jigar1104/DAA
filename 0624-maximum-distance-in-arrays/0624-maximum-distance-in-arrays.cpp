class Solution {
public:
    int maxDistance(vector<vector<int>>& arrays) {
        int minVal = arrays[0].front();
        int maxVal = arrays[0].back();
        int ans = 0;

        for (size_t i = 1; i < arrays.size(); ++i) {
            int currMin = arrays[i].front();
            int currMax = arrays[i].back();

            ans = max(ans, max(abs(currMax - minVal), abs(maxVal - currMin)));
            minVal = min(minVal, currMin);
            maxVal = max(maxVal, currMax);
        }

        return ans;
    }
};