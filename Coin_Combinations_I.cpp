#include <bits/stdc++.h>
using namespace std;

const int MOD = 1e9 + 7;

// int f(int x, vector<int>& coins, vector<int>& dp) {
//     if (x == 0) return 1;

//     if (dp[x] != -1) return dp[x];

//     long long ans = 0;

//     for (int coin : coins) {
//         if (coin <= x) {
//             ans = (ans + f(x - coin, coins, dp)) % MOD;
//         }
//     }

//     return dp[x] = ans;
// }
void solve() {

    int n,x;
    cin>>n>>x;

    vector<int>coins(n);
    for(int i =0 ;i< n; i++)cin>>coins[i];
    vector<int>dp(x+1,0);
    dp[0] =1;
    for(int i = 1; i<= x;i++){

        long long ans = 0;

        for (int coin : coins) {
        if (coin <= i) {
            ans = (ans + dp[i - coin]) % MOD;
        }
        }

         dp[i] = ans;
    }
    cout<<dp[x];



}

int main() {
	cin.sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
		solve();
	
}