#include <bits/stdc++.h>
using namespace std;


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    cin >> n >> k;
    vector<long long> a(n);
    for (int i = 0; i < n; ++i) cin >> a[i];

    unordered_map<long long, long long> best;
    long long pref = 0, ans = LLONG_MIN;
    for (int i = 0; i < n; ++i) {
        long long x = a[i];
        if (!best.count(x) || pref < best[x]) {
            best[x] = pref;
        }
        pref += x;
        if (best.count(x - k)) ans = max(ans, pref - best[x - k]);
        if (best.count(x + k)) ans = max(ans, pref - best[x + k]);
    }
    cout << (ans == LLONG_MIN ? 0 : ans) << '\n';
}
