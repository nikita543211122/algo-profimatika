#include <bits/stdc++.h>
using namespace std;


int check(const string& s, int len, const vector<unsigned long long>& h,
          const vector<unsigned long long>& pw) {
    unordered_map<unsigned long long, vector<int>> seen;
    int n = s.size();
    for (int i = 0; i + len <= n; ++i) {
        unsigned long long cur = h[i + len] - h[i] * pw[len];
        if (seen.count(cur)) {
            for (int j = 0; j < (int)seen[cur].size(); ++j) {
                int p = seen[cur][j];
                if (s.compare(p, len, s, i, len) == 0) return i;
            }
        }
        seen[cur].push_back(i);
    }
    return -1;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;
    int n = s.size();
    const unsigned long long base = 911382323;
    vector<unsigned long long> h(n + 1), pw(n + 1, 1);
    for (int i = 0; i < n; ++i) {
        h[i + 1] = h[i] * base + s[i] - 'a' + 1;
        pw[i + 1] = pw[i] * base;
    }

    int l = 1, r = n - 1;
    int start = 0, len = 0;
    while (l <= r) {
        int m = (l + r) / 2;
        int p = check(s, m, h, pw);
        if (p != -1) {
            start = p;
            len = m;
            l = m + 1;
        } else {
            r = m - 1;
        }
    }
    cout << s.substr(start, len) << '\n';
}
