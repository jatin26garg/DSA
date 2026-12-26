#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
using namespace std;
#define ll long long
// Orderedset (order_of_key, find_by_order)
#define Oset tree<int, null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update>


int main(){
    ll t;
    cin>>t;
    while(t--){
        int n; cin>>n;
        vector<int>w(n+1);
        w[0] = 0;
        ll sum =0;
        for(int i=1; i<= n; i++){
            cin>>w[i];
            sum += w[i];
        }

        vector<vector<int>>adj(n+1);
        for(int i =0 ; i<n-1; i++){
            int u ,v;
            cin>>u>>v;
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        cout<<sum<<" ";

        vector<int>vec;

        for(int i =1; i<= n; i++){
            int s = adj[i].size();
            for(int j =0; j< s-1; j++){
                vec.push_back(w[i]);
            }
        }

        sort(vec.rbegin(), vec.rend());

        for(auto it:vec){
            sum += it;
            cout<<sum<<" ";
        }
        cout<<endl;




    }
}