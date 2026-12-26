#include<bits/stdc++.h>
using namespace std;

int dp[100005][6][2];

int helper(int steps, int leftMoves, int curr, int n,
           vector<int>& nums, int k, int z){

    if(steps == k)
        return 0;

    if(dp[steps][leftMoves][curr] != -1)
        return dp[steps][leftMoves][curr];

    int idx = steps - 2 * leftMoves;

    int rightans = INT_MIN;
    int leftans = INT_MIN;

    
    if(idx < n - 1){
        rightans = nums[idx + 1] +
                   helper(steps + 1, leftMoves, 0,
                          n, nums, k, z);
    }
    
    
    if(idx > 0 && leftMoves < z && curr == 0){
        leftans = nums[idx - 1] +
                  helper(steps + 1, leftMoves + 1, 1,
                         n, nums, k, z);
    }

    return dp[steps][leftMoves][curr] = max(leftans, rightans);
}

int main(){

    int t;
    cin >> t;

    while(t--){

        int n, k, z;
        cin >> n >> k >> z;

        vector<int> nums(n);

        for(int i = 0; i < n; i++){
            cin >> nums[i];
        }

        memset(dp, -1, sizeof(dp));

        cout << nums[0] + helper(0, 0, 0, n, nums, k, z) << endl;
    }
}