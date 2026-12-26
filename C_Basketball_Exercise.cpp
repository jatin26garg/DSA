#include <bits/stdc++.h>
using namespace std;

long long helper(vector<vector<long long>>& nums, int i, int last,vector<vector<long long>>&dp) {
    if (i == nums[0].size()) return 0;
    if(dp[i][last] != -1)return dp[i][last];

    long long ans = helper(nums, i + 1, last,dp); // skip

    if (last != 0) {
        ans = max(ans, nums[0][i] + helper(nums, i + 1, 0,dp));
    }

    if (last != 1) {
        ans = max(ans, nums[1][i] + helper(nums, i + 1, 1,dp));
    }

    return dp[i][last] = ans;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<vector<long long>> nums(2, vector<long long>(n));
    vector<vector<long long>>dp(n,vector<long long>(3,-1));

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < n; j++) {
            cin >> nums[i][j];
        }
    }

    cout << helper(nums, 0, 2,dp) << "\n";
}