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
    void UnionBySize(int u, int v){
        int upr_u = findUparent(u);
        int upr_v = findUparent(v);
        if(upr_u == upr_v)return;
        if(size[upr_u] < size[upr_v]){
            parent[upr_u] = parent[upr_v];
            size[upr_u] = upr_v;
        }
        else{
            parent[upr_v] = parent[upr_u];
            size[upr_v] = upr_u;
        }
    }
};
int main(){

    int n,m;
    cin>>n>>m;

    Disjointset ds(n+1);

    vector<int>prices(n+1);
    for(int i =1; i<=n; i++)cin>>prices[i];

    sort(prices.begin(), prices.end());

    while(m-- ){

        int x ; cin>>x;

        int idx = upper_bound(prices.begin(), prices.end(), x) - prices.begin() -1;
        idx = ds.findUparent(idx);

        if(idx == 0){
            cout<<"-1"<<endl;continue;
        }


        else{
            cout<<prices[idx]<<endl;
            ds.parent[idx] = ds.findUparent(idx-1);
        }
    }

    
    }
