
#include <bits/stdc++.h>
using namespace std;
#define ll long long
int MOD = 998244353;
                            
void solve() {
                                                    
    int n;
    cin>>n;
            
    vector<bool>a(3*n+1, 0);
    int mx = 0;
    for(int i =0; i < n; i++){
        int x;
        cin>>x;
        mx = max(mx, x);
        a[x] =  1;
    }

    vector<vector<int>>dp(8,vector<int>(3,0));
    dp[0][0] =1;

    for(int i = mx; i >= 1; i--){

        vector<vector<int>>ndp(8,vector<int>(3,0));

        for(int mask =0; mask < 8; mask++){

            for(int bad =0; bad  <= 2; bad++){

                if(dp[mask][bad] == 0)continue;
                int x = (mask<<1)&7;

                ndp[x][bad] = (ndp[x][bad] + dp[mask][bad])%MOD;

                if(a[i] && (bad < 2 || __builtin_popcount(mask) == 2)){
                    ndp[x|1][min(2,bad+1)] = (ndp[x|1][min(2,bad+1)] + dp[mask][bad])%MOD; 
                }
            }
        }
        dp = move(ndp);
    }
    int ans =0;
    for(int i =0; i <8; i++){
        ans = (ans + dp[i][1] + dp[i][2])%MOD;
    }
    cout<<ans<<endl;
}

int main() {
    int t;
    cin >> t;
    // int t = 1;
    while(t--) solve();
}
