#include <bits/stdc++.h>
using namespace std;

vector<int> pos;
vector<vector<int>> adj;
vector<int> dp;
vector<bool> vis;

void dfs(int u) {
    vis[u] = true;

    for (int v : adj[u]) {
        if (!vis[v]) {
            // if order is broken → new segment
            if (pos[v] < pos[u]) {
                dp[v] = dp[u] + 1;
            } else {
                dp[v] = dp[u];
            }
            dfs(v);
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> a(n);
    pos.assign(n + 1, 0);
    adj.assign(n + 1, vector<int>());
    dp.assign(n + 1, 1);
    vis.assign(n + 1, false);

    // input + position array
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        pos[a[i]] = i;
    }

    // build graph: i -> i+1
    for (int i = 1; i < n; i++) {
        adj[i].push_back(i + 1);
    }

    // start from node 1
    dp[1] = 1;
    dfs(1);

    cout << *max_element(dp.begin(), dp.end()) << "\n";
}