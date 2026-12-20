#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

long long solve(const vector<long long>& w,
                const vector<long long>& c, long long s) {
    int left = 0;
    long long weight = 0, cost = 0, ans = 0;
    for (int right = 0; right < (int)w.size(); ++right) {
        weight += w[right];
        cost += c[right];
        while (weight > s) {
            weight -= w[left];
            cost -= c[left];
            ++left;
        }
        ans = max(ans, cost);
    }
    return ans;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    long long s;
    cin >> n >> s;
    vector<long long> w(n), c(n);
    for (auto& x : w) cin >> x;
    for (auto& x : c) cin >> x;
    cout << solve(w, c, s) << '\n';
    return 0;
}
