#include <vector>

class Solution {
public:
    int numberOfSubarrays(std::vector<int>& nums, int k) {
        int n = static_cast<int>(nums.size());
        std::vector<int> freq(n + 1, 0);
        freq[0] = 1;

        int prefix = 0;
        int answer = 0;
        for (int value : nums) {
            prefix += (value % 2 != 0);
            if (prefix >= k) {
                answer += freq[prefix - k];
            }
            ++freq[prefix];
        }
        return answer;
    }
};
