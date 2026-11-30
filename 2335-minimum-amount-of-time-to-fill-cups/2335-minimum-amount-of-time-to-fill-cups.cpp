class Solution {
public:
    int fillCups(vector<int>& amount) {
        int maxVal = max({amount[0], amount[1], amount[2]});
        int sumVal = amount[0] + amount[1] + amount[2];
        return max(maxVal, (sumVal + 1) / 2);
    }
};