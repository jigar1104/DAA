class Solution {
public:
    vector<int> diStringMatch(string s) {
        int lo = 0;
        int hi = static_cast<int>(s.size());
        vector<int> perm;
        perm.reserve(hi + 1);

        for (char c : s) {
            if (c == 'I') {
                perm.push_back(lo++);
            } else {
                perm.push_back(hi--);
            }
        }
        perm.push_back(lo);

        return perm;
    }
};