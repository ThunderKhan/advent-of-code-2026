#include <bits/stdc++.h>
using namespace std;

void solve() {
    string s;
    cin >> s;

    string colors = "roygbv";

    int current = 0;
    long long ans = 0;

    for (char c : s) {
        int target = colors.find(c);
        
        int steps = (target - current + 6) % 6;

        if (steps == 0) {
            steps = 6;
        }

        ans += steps;
        current = target;
    }

    cout << ans << '\n';
}

int main() {
    if (!freopen("input.txt", "r", stdin)) {
        cerr << "Error opening input.txt\n";
        return 1;
    }

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}