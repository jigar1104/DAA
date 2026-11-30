#include <vector>

class Solution {
public:
    std::vector<int> beautifulArray(int n) {
        std::vector<int> res = {1};

        while (res.size() < n) {
            std::vector<int> next;

            // Generate odds on the left
            for (int x : res) {
                if (2 * x - 1 <= n) {
                    next.push_back(2 * x - 1);
                }
            }

            // Generate evens on the right
            for (int x : res) {
                if (2 * x <= n) {
                    next.push_back(2 * x);
                }
            }

            res = next;
        }

        return res;
    }
};