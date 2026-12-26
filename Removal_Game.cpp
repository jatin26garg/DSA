#include <bits/stdc++.h>
using namespace std;
#define ll long long;
const int MOD = 1e9 + 7;

long long f(int i, int j, vector<int>&nums, vector<vector<long long>>& dp){
    if( i> j) return 0;
    if(i == j) return nums[i];
    if(dp[i][j] != -1)return dp[i][j];

    long long left = nums[i] - f(i+1, j, nums,dp);
    long long right = nums[j] - f(i, j-1,nums, dp);

    return dp[i][j] = max(left, right );
}
void solve(){

    int n;cin>>n;
    vector<int>nums(n);

    long long total =0;
    for(int i =0; i< n; i++){
        cin>>nums[i];
        total += nums[i];
    }
    vector<vector<long long>>dp(n+1, vector<long long>(n+1, -1));

    cout<< (f(0, n-1, nums , dp) + total )/2;

}

int main()
{
    cin.sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);


    solve();
}
