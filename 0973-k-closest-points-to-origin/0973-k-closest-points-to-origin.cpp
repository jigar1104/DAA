#include <vector>
#include <queue>

class Solution {
public:
    std::vector<std::vector<int>> kClosest(std::vector<std::vector<int>>& points, int k) {
        // Max-heap storing pairs of {squared_distance, index}
        std::priority_queue<std::pair<int, int>> maxHeap;

        for (int i = 0; i < points.size(); ++i) {
            int dist = points[i][0] * points[i][0] + points[i][1] * points[i][1];
            maxHeap.push({dist, i});

            // Keep heap size bounded to k
            if (maxHeap.size() > k) {
                maxHeap.pop();
            }
        }

        std::vector<std::vector<int>> result;
        while (!maxHeap.empty()) {
            result.push_back(points[maxHeap.top().second]);
            maxHeap.pop();
        }

        return result;
    }
};