class Solution {
public:
    int longestSubstring(string s, int k) {
        int maxLen = 0;
        int n = s.length();
        
        // s contains lowercase English letters, so targetUnique ranges from 1 to 26
        for (int targetUnique = 1; targetUnique <= 26; ++targetUnique) {
            vector<int> count(26, 0);
            int left = 0, right = 0;
            int unique = 0;      // Number of unique characters in current window
            int countAtLeastK = 0; // Number of unique characters with frequency >= k

            while (right < n) {
                // Expand sliding window
                if (unique <= targetUnique) {
                    int idx = s[right] - 'a';
                    if (count[idx] == 0) unique++;
                    count[idx]++;
                    if (count[idx] == k) countAtLeastK++;
                    right++;
                } 
                // Shrink sliding window
                else {
                    int idx = s[left] - 'a';
                    if (count[idx] == k) countAtLeastK--;
                    count[idx]--;
                    if (count[idx] == 0) unique--;
                    left++;
                }

                // Update max length if window condition is fully satisfied
                if (unique == targetUnique && unique == countAtLeastK) {
                    maxLen = max(maxLen, right - left);
                }
            }
        }
        
        return maxLen;
    }
};