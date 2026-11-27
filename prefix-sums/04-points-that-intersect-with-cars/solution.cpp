#include <algorithm>
#include <vector>

class Solution {
public:
    int numberOfPoints(std::vector<std::vector<int>>& nums) {
        int maxEnd = 0;
        for (const auto& car : nums) {
            maxEnd = std::max(maxEnd, car[1]);
        }

        std::vector<int> d(maxEnd + 2, 0);
        for (const auto& car : nums) {
            ++d[car[0]];
            --d[car[1] + 1];
        }

        int active = 0;
        int answer = 0;
        for (int x = 0; x <= maxEnd; ++x) {
            active += d[x];
            if (active > 0) {
                ++answer;
            }
        }
        return answer;
    }
};
