#include <iostream>
#include <vector>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;

    while (t--) {
        int n, q;
        std::cin >> n >> q;

        std::vector<long long> even(n + 1, 0);
        std::vector<long long> odd(n + 1, 0);

        for (int i = 1; i <= n; ++i) {
            int x;
            std::cin >> x;

            even[i] = even[i - 1];
            odd[i] = odd[i - 1];

            if (x % 2 == 0) {
                even[i] += x;
            } else {
                odd[i] += x;
            }
        }

        while (q--) {
            int l, r;
            std::cin >> l >> r;
            std::cout << even[r] - even[l - 1] << ' '
                      << odd[r] - odd[l - 1] << '\n';
        }
    }
}
