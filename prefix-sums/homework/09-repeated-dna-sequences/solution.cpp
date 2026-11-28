#include <bits/stdc++.h>
using namespace std;


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;
    unordered_map<char, int> code = {{'A', 0}, {'C', 1}, {'G', 2}, {'T', 3}};
    const int mask = (1 << 20) - 1;
    vector<int> cnt(1 << 20);
    vector<string> ans;
    int h = 0;
    for (int i = 0; i < (int)s.size(); ++i) {
        h = ((h << 2) | code[s[i]]) & mask;
        if (i >= 9) {
            ++cnt[h];
            if (cnt[h] == 2) ans.push_back(s.substr(i - 9, 10));
        }
    }
    cout << ans.size() << '\n';
    for (int i = 0; i < (int)ans.size(); ++i) {
        cout << ans[i] << '\n';
    }
}
