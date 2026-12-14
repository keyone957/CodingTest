#include <vector>

class Solution {
public:
    bool check(std::vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        int drops = 0;

        for (int i = 0; i < n; ++i) {
            if (nums[i] > nums[(i + 1) % n]) {
                ++drops;
                if (drops > 1) {
                    return false;
                }
            }
        }

        return true;
    }
};