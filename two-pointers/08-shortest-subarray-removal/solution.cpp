#include <algorithm>
#include <vector>
using namespace std;

class Solution {
public:
    int findLengthOfShortestSubarray(vector<int>& arr) {
        int n = arr.size(), end = 0;
        while (end + 1 < n && arr[end] <= arr[end + 1])
            ++end;
        if (end == n - 1) return 0;
        int start = n - 1;
        while (start > 0 && arr[start - 1] <= arr[start])
            --start;

        int ans = min(start, n - end - 1);
        int right = start;
        for (int left = 0; left <= end; ++left) {
            while (right < n && arr[right] < arr[left])
                ++right;
            ans = min(ans, right - left - 1);
        }
        return ans;
    }
};
