class Solution {
public:
    int maxProfitAssignment(vector<int>& difficulty, vector<int>& profit, vector<int>& worker) {
        int n = static_cast<int>(difficulty.size());
        vector<pair<int, int>> jobs;
        jobs.reserve(n);
        for (int i = 0; i < n; ++i) {
            jobs.emplace_back(difficulty[i], profit[i]);
        }

        sort(jobs.begin(), jobs.end());
        sort(worker.begin(), worker.end());

        int totalProfit = 0;
        int bestProfit = 0;
        size_t j = 0;

        for (int ability : worker) {
            while (j < jobs.size() && jobs[j].first <= ability) {
                bestProfit = max(bestProfit, jobs[j].second);
                ++j;
            }
            totalProfit += bestProfit;
        }

        return totalProfit;
    }
};