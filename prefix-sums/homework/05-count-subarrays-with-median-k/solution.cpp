#include <bits/stdc++.h>
using namespace std;


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    int p = 0;
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
        if (a[i] == k) p = i;
    }

    vector<int> cnt(2 * n + 3);
    int shift = n + 1;
    int bal = 0;
    cnt[shift] = 1;
    for (int i = p - 1; i >= 0; --i) {
        bal += (a[i] > k ? 1 : -1);
        ++cnt[shift + bal];
    }

    long long ans = 0;
    bal = 0;
    for (int i = p; i < n; ++i) {
        if (a[i] != k) bal += (a[i] > k ? 1 : -1);
        ans += cnt[shift - bal] + cnt[shift + 1 - bal];
    }
    cout << ans << '\n';
}
