#include <bits/stdc++.h>
using namespace std;
#define ll long long;
const int MOD = 1e9 + 7;

// long long f(int i, int n, int x, vector<int>&price , vector<int>&pages,vector<vector<int>>&dp){

//     if( i== n || x ==0 )return 0;
//     if(dp[i][x] != -1)return dp[i][x];

//     int notPick = f(i+1, n, x, price, pages,dp);
//     int pick =0;

//     if(price[i] <= x)pick += pages[i] + f(i+1,n, x- price[i],price,  pages, dp);

//     return dp[i][x] = max(pick, notPick);
// }
void solve(){
    int n,x;
    cin>>n>>x;
    vector<int>price(n);
    for(int i= 0; i< n;i++)cin>>price[i];
    vector<int>pages(n);
    for(int i= 0; i< n;i++)cin>>pages[i];

    vector<vector<int>>dp(n+1, vector<int>(x+1, 0));

    for(int i = n-1; i>= 0; i--){
        for(int sum =1; sum <= x; sum++){
            int notPick = dp[i+1][sum];
            int pick =0;

            if(price[i] <= sum)pick += pages[i] + dp[i+1][sum- price[i]];

             dp[i][sum] = max(pick, notPick);
        }
    }
    
    cout<<dp[0][x];
}

int main()
{
    cin.sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    solve();
}
