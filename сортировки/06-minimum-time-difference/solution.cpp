#include <algorithm>
#include <string>
#include <vector>

using namespace std;

class Solution {
public:
    int findMinDifference(vector<string>& timePoints) {
        if (timePoints.size() > 1440) return 0;
        vector<int> times;
        for (const string &t : timePoints) {
            times.push_back(stoi(t.substr(0, 2)) * 60 + stoi(t.substr(3)));
        }
        sort(times.begin(), times.end());
        int best = times.front() + 1440 - times.back();
        for (size_t i = 1; i < times.size(); ++i) {
            best = min(best, times[i] - times[i - 1]);
        }
        return best;
    }
};
