#include <bits/stdc++.h>
using namespace std;

 int n ,m;
void dijkstra(int src,int dis, vector<vector<pair<int,long long>>>&adj, vector<long long>&cost1 ){

    vector<int>vis(n+1,0);

    priority_queue<pair<long long,int>, vector<pair<long long,int>>, greater<pair<long long,int>>>pq;

    pq.push({0,src});
    cost1[src] =0;

    while(!pq.empty()){
        auto[cost, node] = pq.top();
        pq.pop();
        if(node == dis)return;
        if(cost > cost1[node]) continue;
        for(auto &[v, wt]:adj[node]){
            
            if(wt + cost < cost1[v]){
                cost1[v] = wt + cost;
                pq.push({ cost1[v], v});
            }
        }
    }
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

   
    cin>>n>>m;
    vector<vector<pair<int,long long>>>adj(n+1);
    vector<vector<pair<int,long long>>>rev(n+1);

    for(int i =0; i<m ;i++){
        int u,v;
        long long c;
        cin>>u>>v>>c;
        adj[u].push_back({v, c});
        rev[v].push_back({u,c});
    }

    vector<long long>cost1(n+1,1e18);
    vector<long long>costRev(n+1,1e18);

    dijkstra(1,n,adj , cost1);
    dijkstra(n,1,rev, costRev);

    long long ans = 1e18;
for(int u = 1; u <= n; u++){

    for(auto &[v,w] : adj[u]){

        ans = min(ans,
                  cost1[u] + w/2 + costRev[v]);
    }
}

    cout<<ans;



    
    

}