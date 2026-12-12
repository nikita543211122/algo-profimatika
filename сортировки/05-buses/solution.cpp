#include <algorithm>
#include <iostream>
#include <numeric>
#include <string>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    auto minutes = [](const string &time) {
        return stoi(time.substr(0, 2)) * 60 + stoi(time.substr(3));
    };
    int n, m;
    cin >> n >> m;
    vector<vector<int>> arrivals(1440), departures(1440);
    int overnight = 0;
    for (int i = 0; i < m; ++i) {
        int source, target;
        string x, y;
        cin >> source >> x >> target >> y;
        int start = minutes(x), end = minutes(y);
        departures[start].push_back(source);
        arrivals[end].push_back(target);
        if (end < start) ++overnight;
    }

    vector<int> balance(n + 1), needed(n + 1);
    for (int minute = 0; minute < 1440; ++minute) {
        for (int city : arrivals[minute]) ++balance[city];
        for (int city : departures[minute]) {
            --balance[city];
            needed[city] = max(needed[city], -balance[city]);
        }
    }
    for (int value : balance) {
        if (value != 0) {
            cout << -1 << '\n';
            return 0;
        }
    }
    cout << accumulate(needed.begin(), needed.end(), overnight) << '\n';
}
