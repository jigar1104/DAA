class Solution {
public:
    int numRabbits(vector<int>& answers) {
        unordered_map<int, int> freq;
        for (int x : answers) {
            ++freq[x];
        }

        int total = 0;
        for (const auto& [k, count] : freq) {
            int groupSize = k + 1;
            int groups = (count + groupSize - 1) / groupSize;
            total += groups * groupSize;
        }

        return total;
    }
};