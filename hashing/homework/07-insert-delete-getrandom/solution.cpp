#include <bits/stdc++.h>
using namespace std;


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int q;
    cin >> q;
    vector<int> a;
    unordered_map<int, int> pos;
    mt19937 gen(random_device{}());

    while (q--) {
        string op;
        cin >> op;
        if (op == "insert") {
            int x;
            cin >> x;
            if (pos.count(x)) {
                cout << "false\n";
            } else {
                pos[x] = a.size();
                a.push_back(x);
                cout << "true\n";
            }
        } else if (op == "remove") {
            int x;
            cin >> x;
            if (!pos.count(x)) {
                cout << "false\n";
            } else {
                int i = pos[x];
                a[i] = a.back();
                pos[a[i]] = i;
                a.pop_back();
                pos.erase(x);
                cout << "true\n";
            }
        } else if (op == "getRandom") {
            uniform_int_distribution<int> dist(0, (int)a.size() - 1);
            cout << a[dist(gen)] << '\n';
        }
    }
}
