class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        int freq[26] = {0};
        int maxFreq = 0;
        for (char c : tasks) {
            int idx = c - 'A';
            ++freq[idx];
            if (freq[idx] > maxFreq) {
                maxFreq = freq[idx];
            }
        }

        int maxCount = 0;
        for (int f : freq) {
            if (f == maxFreq) {
                ++maxCount;
            }
        }

        long long intervals = static_cast<long long>(maxFreq - 1) * (n + 1) + maxCount;
        return static_cast<int>(max(static_cast<long long>(tasks.size()), intervals));
    }
};