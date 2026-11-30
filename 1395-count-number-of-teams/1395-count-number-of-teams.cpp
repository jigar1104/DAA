class Solution {
public:
    int numTeams(vector<int>& rating) {
        int n = static_cast<int>(rating.size());
        long long teams = 0;

        for (int j = 1; j < n - 1; ++j) {
            int lessLeft = 0, greaterLeft = 0;
            int lessRight = 0, greaterRight = 0;

            for (int i = 0; i < j; ++i) {
                if (rating[i] < rating[j]) ++lessLeft;
                else if (rating[i] > rating[j]) ++greaterLeft;
            }

            for (int k = j + 1; k < n; ++k) {
                if (rating[k] < rating[j]) ++lessRight;
                else if (rating[k] > rating[j]) ++greaterRight;
            }

            teams += static_cast<long long>(lessLeft) * greaterRight;
            teams += static_cast<long long>(greaterLeft) * lessRight;
        }

        return static_cast<int>(teams);
    }
};