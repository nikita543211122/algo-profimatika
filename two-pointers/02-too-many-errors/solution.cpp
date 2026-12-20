#include <algorithm>
#include <iostream>
#include <string>
using namespace std;

int solve(const string& s, int k) {
    int left = 0, errors = 0, ans = 0;
    for (int right = 0; right < (int)s.size(); ++right) {
        errors += (s[right] == 'x');
        while (errors > k) {
            errors -= (s[left] == 'x');
            ++left;
        }
        ans = max(ans, right - left + 1);
    }
    return ans;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n, k;
        string s;
        cin >> n >> k >> s;
        cout << solve(s, k) << '\n';
    }
    return 0;
}
