#include <bits/stdc++.h>
using namespace std;
#define int long long
int MOD = 1e9 + 7;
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
    void UnionBySize(int u, int v) {
        int pu = findUparent(u);
        int pv = findUparent(v);

        if (pu == pv) return;

        if (size[pu] < size[pv]) {
            parent[pu] = pv;
            size[pv] += size[pu];
        } else {
            parent[pv] = pu;
            size[pu] += size[pv];
        }
    }
};

int power(int base , int exponent){
    if(exponent == 0)return 1;

    int half = power(base, exponent/2)%MOD;

    long long res = (1LL*half*half)%MOD;
    if(exponent%2) res = (1LL*res*(base%MOD))%MOD;

    return res;
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    cin>>n>>k;

    Disjointset ds(n+1);

    vector<vector<int>>adj(n+1);
    for(int i =0; i< n-1;i++){
        int u, v,x;
        cin>>u>>v>>x;
        if(x == 1)continue;
        ds.UnionBySize(u,v);
    }

    int ans = power(n,k)%MOD;

    for(int i =1; i<=n ;i++){
        if (ds.findUparent(i) == i){
            ans = (ans - power(ds.size[i] , k) + MOD)%MOD;
        }
    }
    cout<<ans%MOD;



}