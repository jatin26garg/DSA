#include <bits/stdc++.h>
using namespace std;
#define ll long long

void dfs1(int node, vector<vector<int>>& adj,
          vector<int>& vis, stack<int>& st){

    vis[node] = 1;

    for(auto v : adj[node]){
        if(!vis[v]){
            dfs1(v, adj, vis, st);
        }
    }

    st.push(node);
}

void dfs2(int node, vector<vector<int>>& radj,
          vector<int>& vis, vector<int>& comp, int id){

    vis[node] = 1;
    comp[node] = id;

    for(auto v : radj[node]){
        if(!vis[v]){
            dfs2(v, radj, vis, comp, id);
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<ll> coins(n + 1);

    for(int i = 1; i <= n; i++){
        cin >> coins[i];
    }

    vector<vector<int>> adj(n + 1), radj(n + 1);

    for(int i = 0; i < m; i++){
        int u, v;
        cin >> u >> v;

        adj[u].push_back(v);
        radj[v].push_back(u);
    }

    // ---------- Kosaraju ----------

    vector<int> vis(n + 1, 0);
    stack<int> st;

    for(int i = 1; i <= n; i++){
        if(!vis[i]){
            dfs1(i, adj, vis, st);
        }
    }

    fill(vis.begin(), vis.end(), 0);

    vector<int> comp(n + 1, 0);
    int sccCount = 0;

    while(!st.empty()){

        int u = st.top();
        st.pop();

        if(!vis[u]){
            sccCount++;
            dfs2(u, radj, vis, comp, sccCount);
        }
    }

    // ---------- SCC Coin Sum ----------

    vector<ll> sccCoins(sccCount + 1, 0);

    for(int i = 1; i <= n; i++){
        sccCoins[comp[i]] += coins[i];
    }

    // ---------- Build SCC DAG ----------

    vector<vector<int>> dag(sccCount + 1);

    for(int u = 1; u <= n; u++){
        for(auto v : adj[u]){

            if(comp[u] != comp[v]){
                dag[comp[u]].push_back(comp[v]);
            }
        }
    }

    vector<int> indegree(sccCount + 1, 0);

    for(int i = 1; i <= sccCount; i++){

        sort(dag[i].begin(), dag[i].end());

        dag[i].erase(
            unique(dag[i].begin(), dag[i].end()),
            dag[i].end()
        );

        for(auto v : dag[i]){
            indegree[v]++;
        }
    }

    // ---------- Topological Sort ----------

    queue<int> q;
    vector<int> topo;

    for(int i = 1; i <= sccCount; i++){
        if(indegree[i] == 0){
            q.push(i);
        }
    }

    while(!q.empty()){

        int u = q.front();
        q.pop();

        topo.push_back(u);

        for(auto v : dag[u]){

            indegree[v]--;

            if(indegree[v] == 0){
                q.push(v);
            }
        }
    }

    // ---------- Forward DP ----------

    vector<ll> dp(sccCount + 1);

    for(int i = 1; i <= sccCount; i++){
        dp[i] = sccCoins[i];
    }

    for(auto u : topo){

        for(auto v : dag[u]){

            dp[v] = max(dp[v],
                        dp[u] + sccCoins[v]);
        }
    }

    cout << *max_element(dp.begin() + 1, dp.end());

    return 0;
}