#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<vector<int>> adj(n + 1);

    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<int> parent(n + 1, -1);
    vector<bool> vis(n + 1, false);

    queue<int> q;
    q.push(1);
    vis[1] = true;

    while (!q.empty()) {
        int node = q.front();
        q.pop();

        for (int nxt : adj[node]) {
            if (!vis[nxt]) {
                vis[nxt] = true;
                parent[nxt] = node;
                q.push(nxt);
            }
        }
    }

    if (!vis[n]) {
        cout << "IMPOSSIBLE\n";
        return 0;
    }

    vector<int> path;

    for (int v = n; v != -1; v = parent[v]) {
        path.push_back(v);
    }

    reverse(path.begin(), path.end());

    cout << path.size() << "\n";
    for (int x : path)
        cout << x << " ";
}