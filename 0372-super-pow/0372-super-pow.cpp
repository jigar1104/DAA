class Solution {
private:
    const int MOD = 1337;

    // Helper function to calculate (base^exp) % 1337
    int powmod(int base, int exp) {
        base %= MOD;
        int result = 1;
        while (exp > 0) {
            if (exp % 2 == 1) {
                result = (result * base) % MOD;
            }
            base = (base * base) % MOD;
            exp /= 2;
        }
        return result;
    }

public:
    int superPow(int a, vector<int>& b) {
        if (b.empty()) return 1;

        // Take the last digit
        int last_digit = b.back();
        b.pop_back();

        // Property: a^[1,2,3] = (a^[1,2])^10 * a^3
        int part1 = powmod(superPow(a, b), 10);
        int part2 = powmod(a, last_digit);

        return (part1 * part2) % MOD;
    }
};