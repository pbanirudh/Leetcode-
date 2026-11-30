#include <string>
#include <vector>
#include <algorithm>

class Solution {
public:
    int lengthOfLongestSubstring(std::string s) {
        std::vector<int> lastIndex(128, -1);
        int maxLength = 0;
        int left = 0;

        for (int right = 0; right < static_cast<int>(s.length()); ++right) {
            unsigned char c = static_cast<unsigned char>(s[right]);
            if (lastIndex[c] >= left) {
                left = lastIndex[c] + 1;
            }
            lastIndex[c] = right;
            maxLength = std::max(maxLength, right - left + 1);
        }

        return maxLength;
    }
};
