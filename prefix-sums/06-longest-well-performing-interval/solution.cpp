#include <algorithm>
#include <unordered_map>
#include <vector>

class Solution {
public:
    int longestWPI(std::vector<int>& hours) {
        int n = static_cast<int>(hours.size());
        std::unordered_map<int, int> first;
        first.reserve(n + 1);
        first.emplace(0, 0);

        int prefix = 0;
        int answer = 0;
        for (int r = 1; r <= n; ++r) {
            prefix += (hours[r - 1] > 8 ? 1 : -1);

            if (prefix > 0) {
                answer = std::max(answer, r);
            } else {
                auto it = first.find(prefix - 1);
                if (it != first.end()) {
                    answer = std::max(answer, r - it->second);
                }
            }

            first.try_emplace(prefix, r);
        }

        return answer;
    }
};
