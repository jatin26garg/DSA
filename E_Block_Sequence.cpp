#include <bits/stdc++.h>
using namespace std;
#define ll long long

int f(int idx, int n ,vector<int>&nums, vector<int>&dp){
    if(idx == n)return 0;
    if(dp[idx] != -1)return dp[idx];
    int notPick = 1 + f(idx+1, n,nums,dp);

    int pick = INT_MAX;
    if(nums[idx] + idx< n)pick = f(nums[idx]+idx+1,n,nums, dp);

    return dp[idx] = min(pick,notPick);
}
int main() {
    int t;
    cin>>t;
    while(t--){
        int n;cin>>n;
        vector<int>nums(n);
        for(int i =0; i<n; i++)cin>>nums[i];
        vector<int>dp(n+1,-1);
        cout<<f(0,n,nums, dp)<<endl;
    }
}