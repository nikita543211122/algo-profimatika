#include <bits/stdc++.h>
using namespace std;


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; ++i) cin >> a[i];

    unordered_map<int, int> first;
    first[0] = 0;
    int pref = 0, ans = 0;
    for (int i = 1; i <= n; ++i) {
        pref += (a[i - 1] > 8 ? 1 : -1);
        if (pref > 0) {
            ans = i;
        } else if (first.count(pref - 1)) {
            ans = max(ans, i - first[pref - 1]);
        }
        if (!first.count(pref)) first[pref] = i;
    }
    cout << ans << '\n';
}
