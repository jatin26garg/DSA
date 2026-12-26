#include <bits/stdc++.h>
using namespace std;
#define ll long long
vector<vector<int>> adj;  
vector<int> sz;  
void dfs(int u ,int par){
    sz[u] = 1;

    for(auto v:adj[u]){
        if(v == par)continue;
        dfs(v,u);
        sz[u] += sz[v];
    }
}
int main() {
    int n;cin>>n;
    adj.assign(n+1,{});
    sz.assign(n+1,0);
    for(int i =0; i< n-1; i++){
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    int ans = 0;
    if(n%2 == 1){
        cout<<"-1";
        return 0;
    }
   
    dfs(1,-1);
    for (int i = 2; i <= n; ++i) { 
			if (sz[i] % 2 == 0) ++ans;  
	}

	cout << ans << '\n';

	return 0;
}