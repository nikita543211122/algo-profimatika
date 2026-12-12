#include <algorithm>
#include <iostream>
#include <utility>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<pair<int, int>> events = {{1440, 0}};
    int opened = 0;
    for (int i = 0; i < n; ++i) {
        int h1, m1, h2, m2;
        cin >> h1 >> m1 >> h2 >> m2;
        int start = 60 * h1 + m1, end = 60 * h2 + m2;
        if (start >= end) ++opened;  // Касса работала перед полуночью.
        if (start != end) {
            events.emplace_back(start, 1);
            events.emplace_back(end, -1);
        }
    }

    int previous = 0, total = 0;
    sort(events.begin(), events.end());
    for (auto [minute, change] : events) {
        if (opened == n) total += minute - previous;
        opened += change;
        previous = minute;
    }
    cout << total << '\n';
}
