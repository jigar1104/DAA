class Solution {
public:
    int numMatchingSubseq(string s, vector<string>& words) {
        vector<vector<pair<int, int>>> waiting(26);
        int n = static_cast<int>(words.size());

        for (int i = 0; i < n; ++i) {
            if (!words[i].empty()) {
                waiting[words[i][0] - 'a'].push_back({i, 0});
            }
        }

        int count = 0;
        for (char c : s) {
            int idx = c - 'a';
            vector<pair<int, int>> bucket = move(waiting[idx]);
            waiting[idx].clear();

            for (const auto& p : bucket) {
                int wIdx = p.first;
                int pos = p.second + 1;
                if (pos == static_cast<int>(words[wIdx].size())) {
                    ++count;
                } else {
                    waiting[words[wIdx][pos] - 'a'].push_back({wIdx, pos});
                }
            }
        }

        return count;
    }
};