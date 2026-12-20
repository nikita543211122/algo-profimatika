#include <string>
using namespace std;

class Solution {
public:
    string minWindow(string s, string t) {
        int need[128] = {};
        for (char ch : t) ++need[ch];
        int missing = t.size();
        int n = s.size(), left = 0, start = 0, best = n + 1;
        for (int right = 0; right < n; ++right) {
            char ch = s[right];
            if (need[ch] > 0) --missing;
            --need[ch];

            while (missing == 0) {
                int length = right - left + 1;
                if (length < best) {
                    start = left;
                    best = length;
                }
                ++need[s[left]];
                if (need[s[left]] > 0) ++missing;
                ++left;
            }
        }
        return best <= n ? s.substr(start, best) : "";
    }
};
