class Solution {
public:
    vector<int> getRow(int rowIndex) {
        vector<int> row(rowIndex + 1, 1);
        for (int r = 2; r <= rowIndex; ++r) {
            for (int c = r - 1; c >= 1; --c) {
                row[c] += row[c - 1];
            }
        }
        return row;
    }
};