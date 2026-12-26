#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;cin>>n;
        vector<vector<int>>nums(n,vector<int>(3));
        for(int i =0; i<n; i++){
            cin>>nums[i][0]>>nums[i][1];
            nums[i][2] = i;
        }
        sort(nums.begin(), nums.end());

        int mx = nums[0][1];
        vector<int>ans(n,2);
        ans[nums[0][2]] = 1;

        bool flag = false;
        for(int i= 0; i< n; i++){
            if(nums[i][0] > mx){
                flag = true;
                break;
            }
            ans[nums[i][2]] = 1;
            mx = max(nums[i][1] , mx);
        }
        if(!flag) cout<<"-1";
        else{
            for(auto it:ans)cout<<it<<" ";
        }
        cout<<endl;

    }
}