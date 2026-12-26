#include <bits/stdc++.h>
using namespace std;

#define ll long long


int32_t main() {
		ios::sync_with_stdio(false);
		cin.tie(nullptr);
		cout.tie(nullptr);

        int t;cin>>t;
        while(t--){
            int n;cin>>n;
            vector<int>nums(n);
            map<int,int>mpp;
            for(int i =0; i<n ;i++){
                cin>>nums[i];
                mpp[nums[i]]++;
            }
            int ans = 0;

            for(auto [curr, freq]: mpp){
                ans += max(0, mpp[curr] - mpp[curr-1]);
            }
            cout<<ans<<endl;
            
        }
}
