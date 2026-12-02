
#include <bits/stdc++.h>
using namespace std;

void solve() {
    string s;
    cin >> s;

    string colors = "roygbv";
    int freq[6] = {0};

    for (char ch : s) {
        freq[colors.find(ch)]++;
    }

    int current = 0;
    long long ans = 0;

    for (int i = 0; i < s.size(); i++) {

        for (int d = 6; d >= 1; d--) {
            int target = (current + d) % 6;

            if (freq[target] > 0) {
                ans += d;
                freq[target]--;
                current = target;
                break;
            }
        }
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
