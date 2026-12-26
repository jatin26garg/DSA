#include <bits/stdc++.h>
using namespace std;
#define ll long long;
const int MOD = 1e9 + 7;

// int f(int a, int b, vector<vector<int>>& dp){
    
//     if(a== b)return 0;

//     if(dp[a][b] != -1) return dp[a][b];
//     int ans = 1e9;

//     for(int i= 1; i < a; i++){
//         int cost = 1 + f(i,  b, dp) + f(a-i , b, dp);
//         ans = min(ans , cost);
//     }

//     for(int j = 1; j <b; j++){
//         int cost = 1 + f(a, j, dp) + f(a, b- j, dp);
//         ans =  min(ans, cost);
//     }

//     return dp[a][b] = ans;

// }
void solve(){
    int a , b;
    cin>>a>>b;
    vector<vector<int>>dp(a+1, vector<int>(b+1,1e9));

    for(int i =1; i<= a; i++){
        for(int j = 1; j<= b;j++){
            if(i == j){
                dp[i][j] = 0;
                continue;
            }
            
            for(int h= 1; h < i ; h++){
            int cost = 1 + dp[h][j] + dp[i-h][j];
            dp[i][j] = min(dp[i][j] , cost);
            }

            for(int h = 1; h <j; h++){
            int cost = 1 + dp[i][h] + dp[i][j- h];
            dp[i][j] =  min(dp[i][j], cost);
            }

             

        }
    }
    cout<<dp[a][b];
}

int main()
{
    cin.sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);


    solve();
}
