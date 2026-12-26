#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    cin >> n >> k;

    vector<string> g(n);
    for (int i = 0; i < n; i++)
        cin >> g[i];

    vector<vector<int>> dp(n, vector<int>(n));
    vector<ll> ans(k);

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {

            dp[i][j] = 1;

            if (i > 0 && j > 0 &&
                g[i][j] == g[i - 1][j] &&
                g[i][j] == g[i][j - 1] &&
                g[i][j] == g[i - 1][j - 1]) {

                dp[i][j] = 1 + min({
                    dp[i - 1][j],
                    dp[i][j - 1],
                    dp[i - 1][j - 1]
                });
            }

            ans[g[i][j] - 'A'] += dp[i][j];
        }
    }

    for (int i = 0; i < k; i++)
        cout << ans[i] << "\n";

    return 0;
}