#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int MOD = 2*1e9+7;
const int MAX = 40000;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;cin>>t;
    while(t--){
        int n , a, b;
        cin>>n>>a>>b;

        vector<int>nums(n+1);
        vector<ll>suffix(n+2,0);
        nums[0] = 0;
        for(int i = 1; i<= n; i++)cin>>nums[i];

        suffix[n] = nums[n];
        for(int i = n; i>=1;i--){
            suffix[i] = suffix[i+1] + nums[i];
        }
    
        
        ll cost = 1LL * b * suffix[1];
        ll ans = cost;
        int pos  = 0;
        for(int i =1; i<= n; i++){

            ll temp = 1LL*a*(nums[i-1] - pos);
          
            ll c1 = 1LL*b*(suffix[i] - 1LL*pos*(n-i+1));
            ll c2 = 1LL*b*(suffix[i] - 1LL*nums[i-1]*(n-i+1)) + 1LL*temp;

            if(c2 < c1){
                int d = nums[i-1] - pos;
                cost += 1LL*a*d;
                cost -= 1LL * b * (n - i + 1) * d;
                pos = nums[i-1];
            }
            ans = min(ans,  cost);

        }

        cout<<ans<<endl;
    }
}