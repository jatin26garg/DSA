#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin>>n;
    vector<long long>nums(n);
    for(int i= 0; i<n; i++)cin>>nums[i];

    map<long long,long long>mpp;
    int left = 0;
    long long ans =0;
    for(int right=0; right <n; right++ ){
        
        mpp[nums[right]]++;

        while(mpp[nums[right]] > 1){
            mpp[nums[left]]--;
            left++;
        }
        ans += (right - left + 1);
      

    }

    cout<<ans;
}