#include <iostream>
#include <set>
#include <vector>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;
    while (t--) {
        int n, q;
        std::cin >> n >> q;

        std::vector<int> a(n + 1), pref(n + 1), suf(n + 1);
        for (int i = 1; i <= n; ++i) {
            std::cin >> a[i];
        }

        std::set<int> seen;
        for (int i = 1; i <= n; ++i) {
            seen.insert(a[i]);
            pref[i] = static_cast<int>(seen.size());
        }

        seen.clear();
        for (int i = n; i >= 1; --i) {
            seen.insert(a[i]);
            suf[i] = static_cast<int>(seen.size());
        }

        for (int j = 0; j < q; ++j) {
            char type;
            int i;
            std::cin >> type >> i;
            std::cout << (type == 'p' ? pref[i] : suf[i]) << '\n';
        }
    }
}
