#include <bits/stdc++.h>
using namespace std;


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;
    long long h = 0;
    const long long mod = 1000000007;
    for (int i = 0; i < (int)s.size(); ++i) {
        h = (h * 257 + (unsigned char)s[i] + 1) % mod;
    }
    cout << h << '\n';
}
