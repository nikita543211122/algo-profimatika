#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int q;
        cin >> q;
        vector<int> a;
        while (q--) {
            string op;
            cin >> op;
            if (op == "push") {
                int x;
                cin >> x;
                a.push_back(x);
                cout << a.size() << '\n';
            } else if (op == "pop") {
                cout << a.back() << '\n';
                a.pop_back();
            } else {
                long long i;
                cin >> i;
                cout << a[(i - 1) % a.size()] << '\n';
            }
        }
    }
}
