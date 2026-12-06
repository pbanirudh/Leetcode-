#include <string>
#include <vector>

class Solution {
public:
    std::string longestCommonPrefix(std::vector<std::string>& strs) {
        if (strs.empty()) {
            return "";
        }

        for (std::size_t i = 0; i < strs[0].length(); ++i) {
            char ch = strs[0][i];
            for (std::size_t j = 1; j < strs.size(); ++j) {
                if (i >= strs[j].length() || strs[j][i] != ch) {
                    return strs[0].substr(0, i);
                }
            }
        }

        return strs[0];
    }
};
