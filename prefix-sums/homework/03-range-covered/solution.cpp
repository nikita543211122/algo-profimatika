#include <bits/stdc++.h>
using namespace std;


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, l, r;
    cin >> n >> l >> r;
    vector<int> d(52);
    for (int i = 0; i < n; ++i) {
        int x, y;
        cin >> x >> y;
        ++d[x];
        --d[y + 1];
    }

    int cur = 0;
    for (int i = 1; i <= r; ++i) {
        cur += d[i];
        if (i >= l && cur == 0) {
            cout << "NO\n";
            return 0;
        }
    }
    cout << "YES\n";
}
