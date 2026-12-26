#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
using namespace std;
#define ll long long 
int MOD = 1e9+7;
// Orderedset (order_of_key, find_by_order)
#define Oset tree<int, null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update>


int main(){
    ll n ;int k; cin>>n>>k;

    vector<ll>p(k);
    for(int i =0; i< k; i++)cin>>p[i];

    long long ans =0;

    for(int mask =1; mask < (1<<k); mask++){
        ll prod = 1;
        int bits =0;
        bool bad = false;

        for(int i =0; i< k; i++){
            if(mask & (1<<i)){
                bits++;
                if(prod > n/p[i]){
                    bad = true;
                    break;
                }
                prod *= p[i];
            }
        }
        if(bad)continue;

        ll cnt = n/prod;

        if(bits & 1)ans += cnt;
        else ans -= cnt;
    }
    cout<<ans<<endl;
}