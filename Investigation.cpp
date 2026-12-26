#include <bits/stdc++.h>
using namespace std;
int MOD = 1e9 + 7;


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin>>n>>m;
    vector<vector<pair<int,int>>>adj(n+1);

    for(int i =0; i< m; i++){
        int u, v, c;
        cin>>u>>v>>c;
        adj[u].push_back({v,c});
    }

    priority_queue<pair<long long,int>, vector<pair<long long,int>>, greater<pair<long long,int>>>pq;

    pq.push({0,1});
    vector<long long>dist(n+1,1e18);
    dist[1] = 0;
    vector<long long>ways(n+1, 0);
    vector<long long>mnflight(n+1,1e9);
    vector<long long>mxflight(n+1,0);
    
    mnflight[1] = 0;
    ways[1] =1;

    while(!pq.empty()){
        auto[wt, u] = pq.top();
        pq.pop();
        if (wt > dist[u]) continue;

        for(auto [v,cost]: adj[u]){
            if(dist[v] > wt + cost){
                dist[v] = wt + cost;
                ways[v] = ways[u];
                mnflight[v] = mnflight[u] +1;
                mxflight[v] = mxflight[u] + 1;
                pq.push({dist[v], v});
            }
            else if(dist[v] == wt + cost){
                
                ways[v] = (ways[v] + ways[u])%MOD;
                mnflight[v] = min(mnflight[v], 1+ mnflight[u]);
                mxflight[v] = max(mxflight[v], 1+mxflight[u]);
            }
        }
    }

    cout << dist[n] << " "
         << ways[n] << " "
         << mnflight[n] << " "
         << mxflight[n] << "\n";


}