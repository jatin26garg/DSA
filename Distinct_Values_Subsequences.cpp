#include <bits/stdc++.h>
using namespace std;

const int MOD = 1e9 + 7;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    vector<long long> dp(n + 1, 0);
    unordered_map<int,int> last;

    dp[0] = 1; // empty subsequence

    for (int i = 1; i <= n; i++) {
        int x = a[i - 1];

        dp[i] = (2 * dp[i - 1]) % MOD;

        if (last.count(x)) {
            dp[i] = (dp[i] - dp[last[x] - 1] + MOD) % MOD;
        }

        last[x] = i;
    }

    cout << (dp[n] - 1 + MOD) % MOD;
}