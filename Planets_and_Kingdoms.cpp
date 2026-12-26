#include <bits/stdc++.h>
using namespace std;

void dfs1(int node, vector<vector<int>> &adj, vector<int> &vis, stack<int> &st){
    vis[node] = 1;
    for(int v : adj[node]){
        if(!vis[v]) dfs1(v, adj, vis, st);
    }
    st.push(node);
}

void dfs2(int node, vector<vector<int>> &radj, vector<int> &vis, vector<int> &comp, int id){
    vis[node] = 1;
    comp[node] = id;

    for(int v : radj[node]){
        if(!vis[v]) dfs2(v, radj, vis, comp, id);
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
    stack<int> st;

    for(int i = 1; i <= n; i++){
        if(!vis[i]) dfs1(i, adj, vis, st);
    }

    fill(vis.begin(), vis.end(), 0);

    vector<int> comp(n+1, 0);
    int id = 0;

    while(!st.empty()){
        int node = st.top();
        st.pop();

        if(!vis[node]){
            id++;
            dfs2(node, radj, vis, comp, id);
        }
    }

    // output kingdom of each planet
    cout << id << "\n";
    for(int i = 1; i <= n; i++){
        cout << comp[i] << " ";
    }
    cout << "\n";
}