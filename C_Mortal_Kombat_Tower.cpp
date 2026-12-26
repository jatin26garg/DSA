#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
using namespace std;
#define ll long long
// Orderedset (order_of_key, find_by_order)
#define Oset tree<int, null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update>

ll f(int idx, int n, vector<int>&nums, int step, int person, int dp[][3][3]){
    if(idx >= n)return 0;
    if(dp[idx][step][person] != -1)return dp[idx][step][person];
    ll ans =0;

    int skip = INT_MAX;
    if(step == 1)skip = f(idx, n ,nums, 0,person%2+1, dp);

    int take = INT_MAX;
    if(step < 2){
        if(step == 0)
        take = ((person == 1 && nums[idx] == 1)?1:0) + f(idx+1,n,nums,1,person, dp );
        else take = ((person == 1 && nums[idx] == 1)?1:0) + f(idx+1,n,nums,0,person%2+1, dp );

    }

    return dp[idx][step][person] = min(take,skip);


}
int main(){
    ll t;
    cin>>t;
    while(t--){
        int n;cin>>n;
        vector<int>nums(n);

        for(int i =0; i< n; i++)cin>>nums[i];
        int dp[n+2][3][3];
        memset(dp, -1, sizeof(dp));
        cout<<f(0,n,nums,0,1,dp)<<endl;
    }
}