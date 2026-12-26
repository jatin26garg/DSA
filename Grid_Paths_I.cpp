#include <bits/stdc++.h>
using namespace std;
#define ll long long;
const int MOD = 1e9 + 7;

// long long f(int i, int j, vector<vector<char>>&grid,int n,vector<vector<int>>&dp){

//     if(i == n || j == n || grid[i][j] == '*')return 0;
//     if(i == n-1 && j == n-1)return 1;
//     if(dp[i][j] != -1)return dp[i][j];

//     long long ans = 0;

//     ans = (ans + f(i+1,j,grid,n,dp) + f(i,j+1,grid,n,dp))%MOD;

//     return dp[i][j] = ans;

// }
void solve()
{

    int n;
    cin >> n;
    vector<vector<char>> grid(n, vector<char>(n));
    vector<vector<int>> dp(n, vector<int>(n, 0));

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> grid[i][j];
        }
    }

    dp[n - 1][n - 1] = (grid[n - 1][n - 1] == '*') ? 0 : 1;

    for (int i = n - 1; i >= 0; i--)
    {
        for (int j = n - 1; j >= 0; j--)
        {

            if (grid[i][j] == '*')
            {
                dp[i][j] = 0;
                continue;
            }

            if (i == n - 1 && j == n - 1)
                continue;

            long long ans = 0;

            if (i + 1 < n)
                ans += dp[i + 1][j];

            if (j + 1 < n)
                ans += dp[i][j + 1];

            dp[i][j] = ans % MOD;
        }
    }

    cout << dp[0][0];
}

int main()
{
    cin.sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    solve();
}
