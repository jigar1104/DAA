class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        int n = static_cast<int>(hand.size());
        if (n % groupSize != 0) return false;

        map<int, int> freq;
        for (int card : hand) {
            ++freq[card];
        }

        for (auto& [val, count] : freq) {
            if (count == 0) continue;
            for (int offset = 1; offset < groupSize; ++offset) {
                int curr = val + offset;
                if (freq[curr] < count) {
                    return false;
                }
                freq[curr] -= count;
            }
            count = 0;
        }

        return true;
    }
};