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
        int a, b, k;
        cin>>a>>b>>k;

        vector<int> boy(k), girl(k);
        vector<int> cntBoy(a + 1), cntGirl(b + 1);

        for (int i = 0; i < k; i++) {
            cin >> boy[i];
            cntBoy[boy[i]]++;
        }

        for (int i = 0; i < k; i++) {
            cin >> girl[i];
            cntGirl[girl[i]]++;
        }

        ll ans = 0;

        for (int i = 0; i < k; i++) {
            ans += k
                 - cntBoy[boy[i]]
                 - cntGirl[girl[i]]
                 + 1;
        }

        cout << ans / 2 << "\n";
    
    }
}
