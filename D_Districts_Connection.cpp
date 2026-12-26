#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while (T--) {
        int n;
        cin >> n;

        vector<int> a(n + 1);
        for (int i = 1; i <= n; i++)
            cin >> a[i];

        vector<pair<int, int>> ans;
        vector<int> same, diff;

        for (int i = 2; i <= n; i++) {
            if (a[i] == a[1])
                same.push_back(i);
            else
                diff.push_back(i);
        }

        if (diff.empty()) {
            cout << "NO\n";
            continue;
        }

        cout << "YES\n";

       
        for (int v : diff)
            ans.push_back({1, v});

        int x = diff[0];

       
        for (int v : same)
            ans.push_back({x, v});

        for (auto [u, v] : ans)
            cout << u << " " << v << "\n";
    }

    return 0;
}