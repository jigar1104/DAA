class Solution {
public:
    string largestNumber(vector<int>& nums) {
        vector<string> s;
        s.reserve(nums.size());
        for (int x : nums) {
            s.push_back(to_string(x));
        }

        sort(s.begin(), s.end(), [](const string& a, const string& b) {
            return a + b > b + a;
        });

        if (s[0] == "0") return "0";

        string res;
        for (const string& part : s) {
            res += part;
        }
        return res;
    }
};