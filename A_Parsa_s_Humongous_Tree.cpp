#include <bits/stdc++.h>
using namespace std;

long long dfs(int root, vector<vector<int>>& adj,
              vector<pair<int,int>>& range,
              int parent, int state,
              vector<vector<long long>>& dp) {

    if (dp[root][state] != -1) return dp[root][state];

    long long curr = (state == 0 ? range[root].first : range[root].second);
    long long ans = 0;

    for (int v : adj[root]) {
        if (v == parent) continue;

        long long leftVal = abs(curr - range[v].first)
                          + dfs(v, adj, range, root, 0, dp);

        long long rightVal = abs(curr - range[v].second)
                           + dfs(v, adj, range, root, 1, dp);

        ans += max(leftVal, rightVal);
    }

    return dp[root][state] = ans;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc;
    cin >> tc;

    while (tc--) {
        int n;
        cin >> n;

        vector<pair<int,int>> range(n);
        for (int i = 0; i < n; i++) {
            cin >> range[i].first >> range[i].second;
        }

        vector<vector<int>> adj(n);

        for (int i = 0; i < n - 1; i++) {
            int u, v;
            cin >> u >> v;
            u--;
            v--;
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<vector<long long>> dp(n, vector<long long>(2, -1));

        cout << max(dfs(0, adj, range, -1, 0, dp),
                    dfs(0, adj, range, -1, 1, dp)) << '\n';
    }

    return 0;
}