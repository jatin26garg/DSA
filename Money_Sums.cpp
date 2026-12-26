#include <bits/stdc++.h>
using namespace std;

int n;
vector<int> a;
vector<vector<int>> dp;

// int f(int i, int sum){

//     if(sum == 0) return 1;
//     if(i == n) return 0;

//     if(dp[i][sum] != -1)
//         return dp[i][sum];

//     int skip = f(i + 1, sum);

//     int take = 0;
//     if(sum >= a[i])
//         take = f(i + 1, sum - a[i]);

//     return dp[i][sum] = (skip || take);
// }

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;

    a.resize(n);

    int total = 0;

    for(int i = 0; i < n; i++){
        cin >> a[i];
        total += a[i];
    }

    dp.assign(n + 1, vector<int>(total + 1, 0));
    vector<int> ans;

    for(int i =0; i<= n; i++)dp[i][0] =1;

    for(int i = n-1; i>=0; i--){
        for(int sum = 0; sum <= total ;sum++){

            int skip = dp[i + 1][sum];

            int take = 0;
            if(sum >= a[i])
            take = dp[i + 1][sum - a[i]];

             dp[i][sum] = (skip || take);

        }
    }


    for(int s = 1; s <= total; s++){
        if(dp[0][s])
            ans.push_back(s);
    }

    cout << ans.size() << "\n";

    for(int x : ans)
        cout << x << " ";
}