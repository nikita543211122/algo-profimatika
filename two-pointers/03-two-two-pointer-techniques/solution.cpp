#include <iostream>
#include <vector>
using namespace std;

vector<int> solve(const vector<int>& a, long long s0, long long s1) {
    int n = a.size(), left = 0;
    long long sums[2] = {0, 0};
    vector<int> diff(n + 2);
    for (int right = 0; right < n; ++right) {
        sums[a[right] % 2] += a[right];
        while (sums[0] > s0 || sums[1] > s1) {
            sums[a[left] % 2] -= a[left];
            ++left;
        }
        int length = right - left + 1;
        ++diff[1];
        --diff[length + 1];
    }
    for (int i = 1; i <= n; ++i) {
        diff[i] += diff[i - 1];
    }
    return vector<int>(diff.begin() + 1, diff.begin() + n + 1);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n;
        long long s0, s1;
        cin >> n >> s0 >> s1;
        vector<int> a(n);
        for (int& x : a) cin >> x;
        for (int x : solve(a, s0, s1)) cout << x << ' ';
        cout << '\n';
    }
    return 0;
}
