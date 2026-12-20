#include <iostream>
#include <numeric>
#include <utility>
#include <vector>
using namespace std;

pair<int, long long> solve(const vector<long long>& a, long long p) {
    int n = a.size();
    long long total = accumulate(a.begin(), a.end(), 0LL);
    long long cycles = p / total, need = p % total;
    if (need == 0) return {1, cycles * n};

    int left = 0, start = 0, best = n;
    long long current = 0;
    for (int right = 0; right < 2 * n; ++right) {
        current += a[right % n];
        while (current >= need) {
            int length = right - left + 1;
            if (length < best) {
                best = length;
                start = left % n;
            }
            current -= a[left % n];
            ++left;
        }
    }
    return {start + 1, cycles * n + best};
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    long long p;
    cin >> n >> p;
    vector<long long> a(n);
    for (auto& x : a) cin >> x;
    auto [start, count] = solve(a, p);
    cout << start << ' ' << count << '\n';
    return 0;
}
