#include <bits/stdc++.h>
using namespace std;
#define ll long long;
const int MOD = 1e9 + 7;
long long total = 0;
const long long INV2 = 500000004;

long long f(int i,
            vector<vector<long long>>& proj,
            vector<long long>& starts,
            vector<long long>& dp) {

    int n = proj.size();

    if (i >= n) return 0;

    if (dp[i] != -1) return dp[i];

    long long skip = f(i + 1, proj, starts, dp);

    int nxt = upper_bound(
        starts.begin(),
        starts.end(),
        proj[i][1]
    ) - starts.begin();

    long long take = proj[i][2] +
                     f(nxt, proj, starts, dp);

    return dp[i] = max(skip, take);
}

void solve(){
    int n;cin>>n;
    vector<vector<long long>> proj(n, vector<long long>(3));

    for (int i = 0; i < n; i++) {
        cin >> proj[i][0]   
            >> proj[i][1]   
            >> proj[i][2];  
    }

    sort(proj.begin(), proj.end());

    vector<long long> starts(n);
    for (int i = 0; i < n; i++) {
        starts[i] = proj[i][0];
    }

    vector<long long> dp(n, -1);

    cout << f(0, proj, starts, dp) << '\n';
}

int main()
{
    cin.sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);


    solve();
}
