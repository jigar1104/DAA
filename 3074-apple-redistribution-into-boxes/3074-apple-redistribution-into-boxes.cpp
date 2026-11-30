class Solution {
public:
    int minimumBoxes(vector<int>& apple, vector<int>& capacity) {
        int totalApples = 0;
        for (int a : apple) {
            totalApples += a;
        }

        sort(capacity.begin(), capacity.end(), greater<int>());

        int boxesUsed = 0;
        int currentCapacity = 0;
        for (int cap : capacity) {
            if (currentCapacity >= totalApples) break;
            currentCapacity += cap;
            ++boxesUsed;
        }

        return boxesUsed;
    }
};