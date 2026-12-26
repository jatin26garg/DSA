#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int MOD = 1e9 + 7;
const int MAX = 40000;

vector<int> pal;
vector<vector<int>> dp;

bool isPal(int x) {
    string s = to_string(x);
    string t = s;
    reverse(t.begin(), t.end());
    return s == t;
}

int f(int i, int sum) {
    if (sum == 0) return 1;
    if (i == pal.size() || sum < 0) return 0;

    int &ans = dp[i][sum];
    if (ans != -1) return ans;

    ll take = 0, skip = 0;

    if (sum >= pal[i])
        take =  f(i, sum - pal[i]);

    skip = f(i + 1, sum);

    return ans = (take + skip) % MOD;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    for (int i = 1; i <= MAX; i++)
        if (isPal(i))
            pal.push_back(i);

    int m = pal.size();
    dp.assign(m + 1, vector<int>(MAX + 1, -1));

    int T;
    cin >> T;

    while (T--) {
        int n;
        cin >> n;
        cout << f(0, n) << "\n";
    }
}