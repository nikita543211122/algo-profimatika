#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n, s;
        cin >> n >> s;
        vector<int> a(n);
        for (int &x : a) cin >> x;
        sort(a.begin(), a.end());
        int left = 0, right = n - 1;
        long long count = 0;
        while (left < right) {
            if (a[left] + a[right] <= s) {
                count += right - left;
                ++left;
            } else {
                --right;
            }
        }
        cout << count << '\n';
    }
}
