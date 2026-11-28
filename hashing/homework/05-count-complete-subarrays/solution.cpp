#include <bits/stdc++.h>
using namespace std;


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> a(n);
    unordered_set<int> values;
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
        values.insert(a[i]);
    }

    int need = values.size();
    unordered_map<int, int> cnt;
    int l = 0;
    long long ans = 0;
    for (int r = 0; r < n; ++r) {
        ++cnt[a[r]];
        while ((int)cnt.size() == need) {
            ans += n - r;
            --cnt[a[l]];
            if (cnt[a[l]] == 0) {
                cnt.erase(a[l]);
            }
            ++l;
        }
    }
    cout << ans << '\n';
}
