#include <algorithm>
#include <iostream>
#include <numeric>
#include <vector>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;
    while (t--) {
        int n, q;
        std::cin >> n >> q;

        std::vector<int> a(n);
        for (int& value : a) {
            std::cin >> value;
        }

        std::vector<int> d(n + 2, 0);
        for (int i = 0; i < q; ++i) {
            char operation;
            int l, r;
            std::cin >> operation >> l >> r;
            int sign = (operation == '+') ? 1 : -1;
            d[l] += sign;
            d[r + 1] -= sign;
        }

        // После префиксной суммы d[i] содержит вес позиции i.
        for (int i = 1; i <= n; ++i) {
            d[i] += d[i - 1];
        }

        std::vector<int> positions(n);
        std::iota(positions.begin(), positions.end(), 1);
        std::sort(positions.begin(), positions.end(), [&](int i, int j) {
            return d[i] < d[j];
        });
        std::sort(a.begin(), a.end());

        std::vector<int> maxOrder(n + 1), minOrder(n + 1);
        for (int k = 0; k < n; ++k) {
            int position = positions[k];
            maxOrder[position] = a[k];
            minOrder[position] = a[n - 1 - k];
        }

        for (int i = 1; i <= n; ++i) {
            std::cout << maxOrder[i] << (i == n ? '\n' : ' ');
        }
        for (int i = 1; i <= n; ++i) {
            std::cout << minOrder[i] << (i == n ? '\n' : ' ');
        }
    }
}
