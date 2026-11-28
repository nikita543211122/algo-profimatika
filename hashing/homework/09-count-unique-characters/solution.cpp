#include <bits/stdc++.h>
using namespace std;


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;
    int n = s.size();
    vector<int> prev(26, -1), last(26, -1);
    long long ans = 0;

    for (int i = 0; i < n; ++i) {
        int c = s[i] - 'A';
        ans += 1LL * (last[c] - prev[c]) * (i - last[c]);
        prev[c] = last[c];
        last[c] = i;
    }
    for (int c = 0; c < 26; ++c) {
        ans += 1LL * (last[c] - prev[c]) * (n - last[c]);
    }
    cout << ans << '\n';
}
