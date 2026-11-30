class Solution {
public:
    int minNumberOfHours(int initialEnergy, int initialExperience, vector<int>& energy, vector<int>& experience) {
        long long totalEnergyNeeded = 1;
        for (int e : energy) {
            totalEnergyNeeded += e;
        }
        long long trainEnergy = max(0LL, totalEnergyNeeded - initialEnergy);

        long long currExp = initialExperience;
        long long trainExp = 0;
        for (int exp : experience) {
            if (currExp <= exp) {
                long long need = exp - currExp + 1;
                trainExp += need;
                currExp += need;
            }
            currExp += exp;
        }

        return static_cast<int>(trainEnergy + trainExp);
    }
};