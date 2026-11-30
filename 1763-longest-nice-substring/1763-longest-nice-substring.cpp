#include <string>
#include <unordered_set>
#include <cctype>

class Solution {
public:
    string longestNiceSubstring(string s) {
        if (s.length() < 2) return "";

        unordered_set<char> charSet(s.begin(), s.end());

        for (int i = 0; i < s.length(); ++i) {
            char c = s[i];
            
            // Check if the opposite case version exists in the set
            if (charSet.count(tolower(c)) && charSet.count(toupper(c))) {
                continue;
            }

            // If not, split around index i
            string left = longestNiceSubstring(s.substr(0, i));
            string right = longestNiceSubstring(s.substr(i + 1));

            // Return the longer nice substring (or left if equal, to preserve earliest occurrence)
            return left.length() >= right.length() ? left : right;
        }

        // Entire string is nice
        return s;
    }
};