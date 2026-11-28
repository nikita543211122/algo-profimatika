#include <bits/stdc++.h>
using namespace std;


void solve() {
    int n;
    string s;
    cin >> n >> s;

    vector<int> cnt(10 * n + 1);
    int pref = n;
    cnt[pref] = 1;
    long long ans = 0;
    for (int i = 0; i < n; ++i) {
        pref += s[i] - '0' - 1;
        ans += cnt[pref];
        ++cnt[pref];
    }
    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();
}
