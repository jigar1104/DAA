class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        sort(g.begin(), g.end());
        sort(s.begin(), s.end());

        int i = 0, j = 0;
        int n = static_cast<int>(g.size());
        int m = static_cast<int>(s.size());

        while (i < n && j < m) {
            if (s[j] >= g[i]) {
                ++i;
            }
            ++j;
        }

        return i;
    }
};