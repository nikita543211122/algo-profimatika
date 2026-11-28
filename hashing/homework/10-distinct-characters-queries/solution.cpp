#include <bits/stdc++.h>
using namespace std;


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;
    int n = s.size();
    int size = 1;
    while (size < n) size *= 2;
    vector<int> tree(2 * size);

    for (int i = 0; i < n; ++i) {
        tree[size + i] = 1 << (s[i] - 'a');
    }
    for (int i = size - 1; i > 0; --i) {
        tree[i] = tree[2 * i] | tree[2 * i + 1];
    }

    int q;
    cin >> q;
    while (q--) {
        int type;
        cin >> type;
        if (type == 1) {
            int p;
            char c;
            cin >> p >> c;
            p = size + p - 1;
            tree[p] = 1 << (c - 'a');
            p /= 2;
            while (p > 0) {
                tree[p] = tree[2 * p] | tree[2 * p + 1];
                p /= 2;
            }
        } else {
            int l, r;
            cin >> l >> r;
            l += size - 1;
            r += size;
            int mask = 0;
            while (l < r) {
                if (l % 2) mask |= tree[l++];
                if (r % 2) mask |= tree[--r];
                l /= 2;
                r /= 2;
            }
            cout << __builtin_popcount((unsigned)mask) << '\n';
        }
    }
}
