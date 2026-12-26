#include <bits/stdc++.h>
using namespace std;


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<vector<int>> adj(n + 1);
    vector<int> indegree(n + 1, 0);

    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b);
    }

  

        for(int i=1;i<= n; i++){
            for(auto it:adj[i]){
                indegree[it]++;
            }
        }
        vector<int>st;
        queue<int>q;

        for(int i=1 ;i<= n; i++){
            if(indegree[i] == 0)q.push(i);
        }
        
        while(!q.empty()){
            int front = q.front();
            q.pop();
            st.push_back(front);
            for(auto it:adj[front]){
                indegree[it]--;
                if(indegree[it]==0)q.push(it);
            }

        }
        
        if(st.size()!= n){
          cout<<"IMPOSSIBLE";
          return 0;  
        }
        
    vector<int>dp(n+1, -1);
    dp[1] = 1;
    vector<int>parent(n+1,-1);
    

    for(auto u : st){
        if(dp[u] == -1)continue;
        for(auto v:adj[u]){
            if(dp[v] < dp[u] +1){
            dp[v] = dp[u] +1;
            parent[v] = u;
            }
        }
    }

    if(dp[n] == -1){
    cout << "IMPOSSIBLE";
    return 0;
}

    vector<int>path;
    int curr = n;
    while(curr !=-1){
        path.push_back(curr);
        curr = parent[curr];
    }
    reverse(path.begin(), path.end());
    cout<<path.size()<<endl;
    for(auto it:path)cout<<it<<" ";
}