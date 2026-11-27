#include <random>
#include <string>
#include <unordered_set>
#include <vector>

class Solution {
public:
    int distinctEchoSubstrings(std::string text) {
        constexpr long long mod1 = 1'000'000'007;
        constexpr long long mod2 = 1'000'000'009;
        std::mt19937 generator(std::random_device{}());
        std::uniform_int_distribution<long long> choose_base(256, mod1 - 2);
        const long long base1 = choose_base(generator);
        const long long base2 = choose_base(generator);

        int n = static_cast<int>(text.size());
        std::vector<long long> prefix1(n + 1), prefix2(n + 1);
        std::vector<long long> power1(n + 1, 1), power2(n + 1, 1);
        for (int i = 0; i < n; ++i) {
            int code = text[i] - 'a' + 1;
            prefix1[i + 1] = (prefix1[i] * base1 + code) % mod1;
            prefix2[i + 1] = (prefix2[i] * base2 + code) % mod2;
            power1[i + 1] = power1[i] * base1 % mod1;
            power2[i + 1] = power2[i] * base2 % mod2;
        }

        auto substring_hash = [&](int left, int right) {
            int length = right - left;
            long long removed1 = prefix1[left] * power1[length] % mod1;
            long long removed2 = prefix2[left] * power2[length] % mod2;
            long long hash1 = (prefix1[right] - removed1 + mod1) % mod1;
            long long hash2 = (prefix2[right] - removed2 + mod2) % mod2;
            return hash1 * mod2 + hash2;
        };

        int answer = 0;
        for (int length = 1; 2 * length <= n; ++length) {
            std::unordered_set<long long> seen;
            for (int left = 0; left + 2 * length <= n; ++left) {
                int middle = left + length;
                int right = middle + length;
                long long first = substring_hash(left, middle);
                if (first == substring_hash(middle, right)) {
                    seen.insert(first);
                }
            }
            answer += static_cast<int>(seen.size());
        }

        return answer;
    }
};
