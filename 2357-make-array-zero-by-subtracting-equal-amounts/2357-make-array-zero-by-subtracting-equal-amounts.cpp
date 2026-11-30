class Solution {
public:
    int minimumOperations(vector<int>& nums) {
        unordered_set<int> distinctPositive;
        for (int x : nums) {
            if (x > 0) {
                distinctPositive.insert(x);
            }
        }
        return static_cast<int>(distinctPositive.size());
    }
};