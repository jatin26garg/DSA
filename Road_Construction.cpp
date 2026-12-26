#include <bits/stdc++.h>
using namespace std;
#define ll long long

class Disjointset{
    public:
    vector<int>rank , parent, size;
    Disjointset(int n){
        rank.resize(n+1,0);
        parent.resize(n+1);
        size.resize(n+1);
        for(int i =0; i<=n;i++){
            parent[i] = i;
            size[i] = 1;
        }
    }
    int findUparent(int node){
        if(node == parent[node])return node;

        return parent[node] = findUparent(parent[node]);

    }

    void UnionByRank(int u, int v){
        int upr_u = findUparent(u);
        int upr_v = findUparent(v);

        if(upr_u == upr_v)return;
        if(rank[u] < rank[v])
        parent[u] = upr_v;
        else if(rank[v] < rank[u]) parent[v] = upr_u;
        else{
            parent[v] = upr_u;
            rank[upr_u]++; 
        }
    }
    bool UnionBySize(int u, int v){
    int pu = findUparent(u);
    int pv = findUparent(v);

    if(pu == pv) return false;

    if(size[pu] < size[pv]){
        parent[pu] = pv;
        size[pv] += size[pu];
    }
    else{
        parent[pv] = pu;
        size[pu] += size[pv];
    }
    return true;
}
};

int main(){
    int n , m;
    cin>>n>>m;

    Disjointset ds(n+1);
    int s = 1;

    int comopents = n;
    for(int i =0; i<m; i++){
        int u,v;
        cin>>u>>v;
        if(ds.UnionBySize(u,v)){
            comopents--;
            s = max(s, ds.size[ds.findUparent(u)]);
        }
        cout<<comopents<<" "<<s<<endl;
    }

}