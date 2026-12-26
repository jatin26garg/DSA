#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n ;cin>>n;
    vector<long long>nums(n);
    for(int i =0; i< n; i++)cin>>nums[i];
    sort(nums.begin(), nums.end());
    
    long long median = nums[nums.size()/2];

    long long ans =0;
    for(int i =0; i< n; i++){
        
        ans += abs(median- nums[i]);
    }
    cout<<ans;
}