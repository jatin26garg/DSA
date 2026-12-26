#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
#define pb push_back
#define all(x) (x).begin(), (x).end()
#define sz(x) (int)(x).size()

const int INF = 1e9;
const ll LINF = 1e18;
const int MOD = 1e9 + 7;
class Disjointset{
    public:
    vector<int>rank , parent, size;
    Disjointset(int n){
        rank.resize(n+1,0);
        parent.resize(n+1);
        size.resize(n+1,1);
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
    void UnionBySize(int u, int v){
        int upr_u = findUparent(u);
        int upr_v = findUparent(v);
        if(upr_u == upr_v)return;
        if(size[upr_u] < size[upr_v]){
    parent[upr_u] = upr_v;
    size[upr_v] += size[upr_u];
}
else{
    parent[upr_v] = upr_u;
    size[upr_u] += size[upr_v];
}
    }
};


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    

    int n ,m;
    cin>>n>>m;
    Disjointset ds(n);

    for(int i =0; i<m; i++){
        int len ;
        cin>>len;

        if(len == 0)continue;

        vector<int>group(len);

        for(int i= 0; i<len; i++){
            int x;
            cin>>x;
           
            group[i] = x;
        }

        for(int i=1; i< len; i++)
        ds.UnionBySize(group[0], group[i]);
    }


    for(int i=1; i <= n;i++){
        cout<<ds.size[ds.findUparent(i)]<<" ";
    }
    
}