#include <bits/stdc++.h>
using namespace std;

void dfs(int node, vector<vector<int>> &adj, vector<int> &vis){
    vis[node] = 1;
    for(int v : adj[node]){
        if(!vis[v]) dfs(v, adj, vis);
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<vector<int>> adj(n+1), radj(n+1);

    for(int i = 0; i < m; i++){
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        radj[v].push_back(u);
    }

    vector<int> vis(n+1, 0);

    // forward DFS
    dfs(1, adj, vis);

    for(int i = 1; i <= n; i++){
        if(!vis[i]){
            cout << "NO\n";
            cout << 1 << " " << i << "\n";
            return 0;
        }
    }

    // reverse DFS
    fill(vis.begin(), vis.end(), 0);
    dfs(1, radj, vis);

    for(int i = 1; i <= n; i++){
        if(!vis[i]){
            cout << "NO\n";
            cout << i << " " << 1 << "\n";
            return 0;
        }
    }

    cout << "YES\n";
}