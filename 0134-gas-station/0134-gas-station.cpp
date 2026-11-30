class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int totalGain = 0;
        int tank = 0;
        int start = 0;

        for (size_t i = 0; i < gas.size(); ++i) {
            int diff = gas[i] - cost[i];
            totalGain += diff;
            tank += diff;

            if (tank < 0) {
                start = static_cast<int>(i) + 1;
                tank = 0;
            }
        }

        return (totalGain < 0) ? -1 : start;
    }
};