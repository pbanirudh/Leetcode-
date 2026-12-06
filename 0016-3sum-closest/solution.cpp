#include <algorithm>
#include <cstdlib>
#include <vector>

class Solution {
public:
    int threeSumClosest(std::vector<int>& nums, int target) {
        std::sort(nums.begin(), nums.end());
        int n = static_cast<int>(nums.size());
        int closest = nums[0] + nums[1] + nums[2];

        for (int i = 0; i + 2 < n; ++i) {
            if (i > 0 && nums[i] == nums[i - 1]) {
                continue;
            }

            int left = i + 1;
            int right = n - 1;
            while (left < right) {
                int sum = nums[i] + nums[left] + nums[right];
                if (sum == target) {
                    return target;
                }
                if (std::abs(sum - target) < std::abs(closest - target)) {
                    closest = sum;
                }
                if (sum < target) {
                    ++left;
                } else {
                    --right;
                }
            }
        }

        return closest;
    }
};
