    #include <bits/stdc++.h>
    using namespace std;

    void solve() {
        unordered_map<int, int> freq;
        int id;

        // Count the frequency of each ID.
        while (cin >> id) {
            freq[id]++;
        }

        if (freq.size() < 3) {
            cerr << "Not enough distinct IDs\n";
            return;
        }

        pair<int, int> first = {INT_MAX, 0};
        pair<int, int> second = {INT_MAX, 0};
        pair<int, int> third = {INT_MAX, 0};

        for (const auto& [id, count] : freq) {
            if (count < first.first) {
                third = second;
                second = first;
                first = {count, id};
            }
            else if (count < second.first) {
                third = second;
                second = {count, id};
            }
            else if (count < third.first) {
                third = {count, id};
            }
        }

        long long ans = 1LL * first.second
                            * second.second
                            * third.second;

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