#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        vector<vector<int>>adj(n+1);
        vector<int>indegree(n+1,0);

        for(int i = 0; i< n-1; i++){
            int u, v, x, y;
            cin>>u>>v>>x>>y;

            int a , b;
            if(x > y){
                a = v;
                b = u;
            }
            else{
                a = u;b = v;
            }
            adj[a].push_back(b);
            indegree[b]++;
        }
        queue<int>q;
        for(int i =1; i<=n ;i++){
            if(indegree[i] == 0)q.push(i);
        }

        vector<int>pos(n+1);
        int curr =1;

        while(!q.empty()){
            int x = q.front();
            q.pop();
            pos[x] = curr++;

            for(auto it:adj[x]){
                indegree[it]--;
                if(indegree[it] == 0)q.push(it);
            }
        }
        for(int i= 1; i<= n ;i++){
            cout<<pos[i]<<" ";
        }
        cout<<endl;
    }
}