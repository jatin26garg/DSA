#include <bits/stdc++.h>
using namespace std;

int f(int n, vector<int>& dp) {
    if (n == 0) return 0;

    if (dp[n] != -1) return dp[n];

    int ans = 1e9;
    int x = n;

    while (x > 0) {
        int digit = x % 10;

        if (digit != 0) {
            ans = min(ans, 1 + f(n - digit, dp));
        }

        x /= 10;
    }

    return dp[n] = ans;
}

int main() {
    int n;
    cin >> n;

    vector<int> dp(n + 1, -1);

    cout << f(n, dp);
}