#include <vector>
#include <string>
#include <algorithm>

class Solution {
public:
    vector<int> smallestTrimmedNumbers(vector<string>& nums, vector<vector<int>>& queries) {
        vector<int> answer;
        answer.reserve(queries.size());
        
        int n = nums.size();
        int strLen = nums[0].size();
        
        for (const auto& q : queries) {
            int k = q[0];
            int trim = q[1];
            
            // Store pairs of {trimmed_substring, original_index}
            vector<pair<string_view, int>> trimmed;
            trimmed.reserve(n);
            
            for (int i = 0; i < n; ++i) {
                // Take the rightmost `trim` characters
                string_view sv = string_view(nums[i]).substr(strLen - trim);
                trimmed.push_back({sv, i});
            }
            
            // Sort by string_view value; tie-break automatically uses index
            sort(trimmed.begin(), trimmed.end());
            
            // Collect the index of the k-th smallest element (1-indexed k -> index k-1)
            answer.push_back(trimmed[k - 1].second);
        }
        
        return answer;
    }
};