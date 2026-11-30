class Solution {
public:
    int earliestFinishTime(vector<int>& landStartTime, vector<int>& landDuration,
                           vector<int>& waterStartTime, vector<int>& waterDuration) {
        int ans = INT_MAX;
        int n = static_cast<int>(landStartTime.size());
        int m = static_cast<int>(waterStartTime.size());

        for (int i = 0; i < n; ++i) {
            int landEnd = landStartTime[i] + landDuration[i];
            for (int j = 0; j < m; ++j) {
                int waterEnd = waterStartTime[j] + waterDuration[j];

                // Land first, then water
                int startWater = max(landEnd, waterStartTime[j]);
                ans = min(ans, startWater + waterDuration[j]);

                // Water first, then land
                int startLand = max(waterEnd, landStartTime[i]);
                ans = min(ans, startLand + landDuration[i]);
            }
        }

        return ans;
    }
};