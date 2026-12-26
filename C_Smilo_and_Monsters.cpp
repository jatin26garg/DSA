#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main() {
    int t;
    cin>>t;
    while(t--){
        int n;cin>>n;
        vector<int>nums(n);
        for(int i =0; i< n; i++)cin>>nums[i];

        sort(nums.rbegin(), nums.rend());

        ll sum = accumulate(nums.begin(), nums.end(),0LL);

        ll rem  = sum/2;
        ll ans = sum - rem;

        for(auto it:nums){
            if(rem <= 0)break;
            rem -= it;
            ans++;
        }
        cout<<ans<<endl;
    }
}