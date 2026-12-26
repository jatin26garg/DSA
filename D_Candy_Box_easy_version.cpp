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

    int t; cin>>t;
    
    while(t--){
        
        int n ;
        cin>>n;
        vector<int>freq(n+1, 0);
        for(int i =0; i< n; i++){
            int x;
            cin>>x;
            freq[x]++;
           
        }

        sort(freq.rbegin(), freq.rend());
       
        int ans = 0;
        int prev = freq[1];
        for(int i =0 ;i <=n; i++){
            if(freq[i] ==  0)break;
            if(i!= 0 && freq[i] >= prev){
                freq[i] = prev-1;
                prev = freq[i];
            }
            else prev = freq[i];
            cout<<freq[i]<<endl;
            
            ans += freq[i];
            
        }
        cout<<ans<<endl;

    }
    
}