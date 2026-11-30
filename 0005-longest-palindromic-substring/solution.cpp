#include <string>
#include <algorithm>

class Solution {
public:
    std::string longestPalindrome(std::string s) {
        if (s.empty()) return "";
        int start = 0, maxLength = 1;

        auto expandAroundCenter = [&](int left, int right) {
            while (left >= 0 && right < static_cast<int>(s.length()) && s[left] == s[right]) {
                --left;
                ++right;
            }
            int length = right - left - 1;
            if (length > maxLength) {
                maxLength = length;
                start = left + 1;
            }
        };

        for (int i = 0; i < static_cast<int>(s.length()); ++i) {
            expandAroundCenter(i, i);       // Odd length palindromes (centered at i)
            expandAroundCenter(i, i + 1);   // Even length palindromes (centered between i and i+1)
        }

        return s.substr(start, maxLength);
    }
};
