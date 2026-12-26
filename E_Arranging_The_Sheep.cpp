
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        string s;
        cin >> s;

        vector<int> pos;

        for (int i = 0; i < n; i++) {
            if (s[i] == '*') {
                pos.push_back(i);
            }
        }

        int m = pos.size();

        if (m == 0) {
            cout << 0 << '\n';
            continue;
        }

        int mid = m / 2;
        long long ans = 0;

        for (int i = 0; i < m; i++) {
            ans += abs(pos[i] - (pos[mid] - mid + i));
        }

        cout << ans << '\n';
    }

    return 0;
}
