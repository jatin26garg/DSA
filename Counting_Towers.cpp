#include <bits/stdc++.h>
using namespace std;
#define ll long long;
const int MOD = 1e9 + 7;
vector<vector<long long>>dp(1e6+1, vector<long long>(2,0));

// long long f(int i, int n, int state,vector<vector<int>>&dp){

//     if(i== 1)return 1;
//     if(dp[i][state] != -1)return dp[i][state];
//     long long ans = 0;

//     if(state == 0){
//         ans  =  2*f(i-1, n, 0,dp)%MOD + f(i-1,n, 1,dp)%MOD;
//     }
//     else {
//         ans =  4*f(i-1,n,1,dp)%MOD + f(i-1,n,0,dp)%MOD;
//     }   

//     return dp[i][state] = ans;

// }
void solve(){
    int n;
    cin>>n;
    

    dp[1][0] = dp[1][1] = 1;

    for(int i = 2; i<= n; i++){
           
            dp[i][0]  =  2*dp[i-1][0]%MOD + dp[i-1][1]%MOD;         
            dp[i][1] =  4*dp[i-1][1]%MOD + dp[i-1][0]%MOD;
                   
    }

    cout<< (dp[n][0]+ dp[n][1])%MOD << endl;
}

int main()
{
    cin.sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int t;cin>>t;
    while(t--)
    solve();
}
