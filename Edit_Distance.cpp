#include <bits/stdc++.h>
using namespace std;
#define ll long long;
const int MOD = 1e9 + 7;
vector<vector<long long>>dp(1e6+1, vector<long long>(2,0));
int n, m;

int minDistance(string word1, string word2) {
        int n = word1.size();
        int m = word2.size();
        vector<vector<int>>dp(n+1,vector<int>(m+1,0));
        // return helper(word1, word2, n, m,dp);

        // for(int i =0; i<= n;i++) dp[i][0] = i;
        // for(int i =0; i<= m;i++) dp[0][i] = i;

        // for(int idx1=1; idx1<= n; idx1++){
        //     for(int idx2 = 1; idx2<= m; idx2++){
        //         if(word1[idx1-1] == word2[idx2-1] )  dp[idx1][idx2] = 0+ dp[idx1-1][idx2-1];
        //         else
        //         dp[idx1][idx2] = 1+ min(dp[idx1][idx2-1] , min(dp[idx1-1][idx2],dp[idx1-1][idx2-1]));
        //     }
        // }

        // return dp[n][m];

        // spcace optimizaton


        for(int i =0; i<= n;i++) dp[i][0] = i;
        for(int i =0; i<= m;i++) dp[0][i] = i;

        vector<int>prev(m+1,0);
         for(int i =0; i<= m;i++) prev[i] = i;


        for(int idx1=1; idx1<= n; idx1++){

            vector<int>curr(m+1,0);
            curr[0] = idx1;
            for(int idx2 = 1; idx2<= m; idx2++){
                if(word1[idx1-1] == word2[idx2-1] )curr[idx2] = 0+ prev[idx2-1];
                else
               curr[idx2] = 1+ min(curr[idx2-1] , min(prev[idx2],prev[idx2-1]));
            }
            prev= curr;
        }

        return prev[m];

        
        
    }
void solve(){
    string a ;cin>>a;
    string b; cin>>b;
     n = a.length();
     m = b.length();

    cout<< minDistance(a,b);
}

int main()
{
    cin.sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);


    solve();
}
