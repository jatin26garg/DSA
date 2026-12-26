#include <bits/stdc++.h>
using namespace std;
const long long MOD = 1e9 + 7;

// long long f(long long target,vector<long long>&dp){
//     if(target == 0)return 1;
    
//     if(dp[target] != -1)return dp[target];
    
//     long long  ans =0;
//     for(int i = 1; i<= 6; i++){
//         if(i<= target){
//             ans += (f(target- i,dp) % MOD);
//         }
//     }
//     return dp[target] = ans;
// }
void solve() {

	long long  n;
    cin>>n;
    vector<long long> dp(n + 1, 0);
dp[0] = 1;

for (int sum = 1; sum <= n; sum++) {
    for (int dice = 1; dice <= 6; dice++) {
        if (sum >= dice) {
            dp[sum] = (dp[sum] + dp[sum - dice]) % MOD;
        }
    }
}

cout<<dp[n];




}

int main() {
	cin.sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	
	
		solve();
	
}

