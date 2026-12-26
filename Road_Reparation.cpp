#include <bits/stdc++.h>
using namespace std;

struct DSU {
    vector<int> parent, size;

    DSU(int n) {
        parent.resize(n+1);
        size.resize(n+1,1);
        for(int i=1;i<=n;i++) parent[i]=i;
    }

    int find(int x){
        if(parent[x]==x) return x;
        return parent[x]=find(parent[x]);
    }

    bool unite(int a,int b){
        a=find(a);
        b=find(b);

        if(a==b) return false;

        if(size[a]<size[b]) swap(a,b);

        parent[b]=a;
        size[a]+=size[b];
        return true;
    }
};

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m;
    cin>>n>>m;

    vector<array<long long,3>> edges;

    for(int i=0;i<m;i++){
        int u,v,w;
        cin>>u>>v>>w;
        edges.push_back({w,u,v});
    }

    sort(edges.begin(),edges.end());

    DSU dsu(n);

    long long cost=0;
    int used=0;

    for(auto &e: edges){
        int w=e[0], u=e[1], v=e[2];

        if(dsu.unite(u,v)){
            cost += w;
            used++;
        }
    }

    if(used != n-1){
        cout<<"IMPOSSIBLE\n";
    } else {
        cout<<cost<<"\n";
    }
}