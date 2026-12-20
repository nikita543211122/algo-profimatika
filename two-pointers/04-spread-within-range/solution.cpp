#include <deque>
#include <iostream>
#include <vector>
using namespace std;

long long countAtMost(const vector<int>& a, long long k) {
    if (k < 0) return 0;
    deque<int> mins, maxs;
    int left = 0;
    long long ans = 0;
    for (int right = 0; right < (int)a.size(); ++right) {
        while (!mins.empty() && a[mins.back()] >= a[right])
            mins.pop_back();
        mins.push_back(right);
        while (!maxs.empty() && a[maxs.back()] <= a[right])
            maxs.pop_back();
        maxs.push_back(right);

        while ((long long)a[maxs.front()] - a[mins.front()] > k) {
            if (mins.front() == left) mins.pop_front();
            if (maxs.front() == left) maxs.pop_front();
            ++left;
        }
        ans += right - left + 1;
    }
    return ans;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n;
        long long low, high;
        cin >> n >> low >> high;
        vector<int> a(n);
        for (int& x : a) cin >> x;
        cout << countAtMost(a, high) - countAtMost(a, low - 1) << '\n';
    }
    return 0;
}
