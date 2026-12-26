#include <bits/stdc++.h>
using namespace std;
#define ll long long;
const int MOD = 1e9 + 7;
vector<vector<long long>>dp(1e6+1, vector<long long>(2,0));
int n, m;
    int longestCommonSubsequence(vector<int>& text1, vector<int>& text2) {

        int n = text1.size(), m = text2.size();

        vector<vector<int>> dp(n+1, vector<int>(m+1, -1));

        // return helper(text1, text2, n , m, dp);

        for(int i =0; i<= m; i++)dp[0][i] = 0;
        for(int i =0; i< n; i++)dp[i][0] =0;

        for(int i =1; i<= n;i++){
            for(int j =1; j<= m ;j++){

            if (text1[i-1] == text2[j-1]) 
             dp[i][j] = 1 + dp[i - 1][ j - 1];


           else  dp[i][j] = max(
            dp[i - 1][j],dp[i][j - 1]);
        
            }
        }

        return dp[n][m];

        // space optimization

        // vector<int>prev(m+1,0);
        

        // for(int i =1; i<= n; i++){
        //     vector<int>curr(m+1,0);
        //     for(int j =1; j<= m; j++){
                
        //     if (text1[i-1] == text2[j-1]) 
        //      curr[j] = 1 + prev[ j - 1];
            
        //     else  curr[j] = max(
        //     prev[j],curr[j - 1]);


        //     }
        //     prev = curr;
        // }
        // return prev[m];

        
    }
void solve(){
    int n, m;
    cin>>n>>m;
    vector<int>a(n);
    vector<int>b(m);
    for(int i =0; i<n ;i++)cin>>a[i];
    for(int i =0; i<m ;i++)cin>>b[i];

    cout<<longestCommonSubsequence(a,b);
}

int main()
{
    cin.sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);


    solve();
}
