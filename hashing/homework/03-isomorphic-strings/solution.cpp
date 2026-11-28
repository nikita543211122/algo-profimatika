#include <bits/stdc++.h>
using namespace std;


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s, t;
    getline(cin, s);
    getline(cin, t);
    if (s.size() != t.size()) {
        cout << "NO\n";
        return 0;
    }

    unordered_map<char, char> a, b;
    for (int i = 0; i < (int)s.size(); ++i) {
        if ((a.count(s[i]) && a[s[i]] != t[i]) ||
            (b.count(t[i]) && b[t[i]] != s[i])) {
            cout << "NO\n";
            return 0;
        }
        a[s[i]] = t[i];
        b[t[i]] = s[i];
    }
    cout << "YES\n";
}
