#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
using namespace std;
#define ll long long
// Orderedset (order_of_key, find_by_order)
#define Oset tree<int, null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update>
int MOD = 1e9+7;


int main(){
    ll t;
    cin>>t;
    while(t--){
        int n;cin>>n;
        vector<int>nums(n);
        for(int i=0 ;i<n; i++)cin>>nums[i];
        
        vector<vector<int>>pos(n+1);
        for(int i =0; i< n; i++){
            pos[nums[i]].push_back(i);
        }

        vector<int>ans(n,-1);
        for(int i =1; i<= n; i++){
            if(pos[i].empty())continue;

            int mx = pos[i][0] + 1;
            for(int j =1; j< pos[i].size();j++){
                mx = max(mx, pos[i][j] - pos[i][j-1]);
            }
            mx = max(mx, n - pos[i].back());
            
            for(int j =mx-1; j<n; j++){
                if(ans[j] != -1)break;
                ans[j] = i;
            }
        }

        for(auto it:ans)cout<<it<<" ";
        cout<<endl;
    }
}