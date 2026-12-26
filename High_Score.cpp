#include <bits/stdc++.h>
using namespace std;

struct Edge{
    int u,v;
    long long w;
};

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m;
    cin >> n >> m;

    vector<Edge> edges;

    for(int i=0;i<m;i++){

        int a,b;
        long long c;

        cin >> a >> b >> c;

        edges.push_back({a,b,-c});
    }

    const long long INF = 1e18;

    vector<long long> dist(n+1,INF);

    dist[1]=0;

    for(int i=1;i<=n-1;i++){

        for(auto &e: edges){

            if(dist[e.u]==INF) continue;

            if(dist[e.u]+e.w < dist[e.v]){

                dist[e.v]=dist[e.u]+e.w;
            }
        }
    }

    vector<int> bad(n+1,0);

    for(int i=1;i<=n;i++){

        for(auto &e: edges){

            if(dist[e.u]==INF) continue;

            if(dist[e.u]+e.w < dist[e.v]){

                dist[e.v]=dist[e.u]+e.w;
                bad[e.v]=1;
            }

            if(bad[e.u])
                bad[e.v]=1;
        }
    }

    if(bad[n])
        cout << -1 << "\n";
    else
        cout << -dist[n] << "\n";
}