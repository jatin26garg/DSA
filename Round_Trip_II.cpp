#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> adj;
vector<int> vis, parent , pathVis;
int startNode = -1, endNode = -1;

bool dfs(int u) {

    vis[u] = 1;
    pathVis[u] = 1;

    for (int v : adj[u]) {

        if (!vis[v]) {

            parent[v] = u;

            if (dfs(v))
                return true;
        }
        else if (pathVis[v]) {

            startNode = v;
            endNode = u;
            return true;
        }
    }

    pathVis[u] = 0;
    return false;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    adj.resize(n + 1);
    vis.assign(n + 1, 0);
    parent.assign(n + 1, -1);
    pathVis.assign(n+1,0);

    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b);
    }

    bool found = false;

    for (int i = 1; i <= n; i++) {
        if (!vis[i]) {
            if (dfs(i)) {
                found = true;
                break;
            }
        }
    }

    if (!found) {
        cout << "IMPOSSIBLE\n";
        return 0;
    }

    vector<int> cycle;

    cycle.push_back(startNode);

    int cur = endNode;

    while (cur != startNode) {
        cycle.push_back(cur);
        cur = parent[cur];
    }

    cycle.push_back(startNode);

    reverse(cycle.begin(), cycle.end());

    cout << cycle.size() << "\n";

    for (int x : cycle)
        cout << x << " ";

    cout << "\n";
}