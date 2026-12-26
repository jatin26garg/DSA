#include <bits/stdc++.h>
using namespace std;

long long p2[19];
long long p5[19];

// int helper(int n, int idx, vector<int>&nums,int prevIdx, vector<vector<int>>&dp){

//     if(idx > n)return 0;
//     if(dp[idx][prevIdx] != -1)return dp[idx][prevIdx];
//     int ans = helper(n,idx+1, nums, prevIdx, dp);

//     if((prevIdx == 0) || ((idx % prevIdx == 0) && nums[idx] > nums[prevIdx])){
//         ans = max(ans, 1 + helper(n , idx+1, nums,idx , dp));
//     }
//     return dp[idx][prevIdx] = ans;
// }


void solve(int n, vector<int>&nums ){

    vector<int>dp(n+1, 1);
    int maxi= 1;


    for(int i =1; i<= n; i++){

        for(int j =2*i; j<=n ; j+= i){

            if(nums[j] > nums[i]){

                dp[j] = max(dp[j] , dp[i] + 1);
                maxi = max(maxi, dp[j]);
            }
        }
        
    }
    cout<<maxi<<endl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);


    int t;
    cin >> t;

    while (t--) {

        int n;cin>>n;
        vector<int>nums(n+1);
        for(int i =1; i<n+1; i++)cin>>nums[i];
        solve(n ,nums);
    }
}