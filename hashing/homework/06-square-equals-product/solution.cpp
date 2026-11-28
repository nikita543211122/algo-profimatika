#include <bits/stdc++.h>
using namespace std;


long long countWays(vector<int>& a, vector<int>& b) {
    unordered_map<long long, int> cnt;
    for (int i = 0; i < (int)b.size(); ++i) {
        ++cnt[b[i]];
    }

    long long ans = 0;
    for (int i = 0; i < (int)a.size(); ++i) {
        long long sq = 1LL * a[i] * a[i];
        for (int j = 0; j < (int)b.size(); ++j) {
            if (sq % b[j] == 0 && cnt.count(sq / b[j])) {
                ans += cnt[sq / b[j]] - (sq / b[j] == b[j]);
            }
        }
    }
    return ans / 2;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;
    vector<int> a(n), b(m);
    for (int i = 0; i < n; ++i) cin >> a[i];
    for (int i = 0; i < m; ++i) cin >> b[i];
    cout << countWays(a, b) + countWays(b, a) << '\n';
}
