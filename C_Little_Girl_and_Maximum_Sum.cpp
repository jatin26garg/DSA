#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    int n,q;
    cin>>n>>q;
    vector<int>nums(n);
    for(int i =0; i< n; i++)cin>>nums[i];
    vector<int>pos(n+1,0);
    vector<int>queries(q);
    sort(nums.begin(), nums.end());
    for(int i =0 ;i <q; i++){
        int l,r;
        cin>>l>>r;
        l--;r--;
        pos[l] += 1;
        pos[r+1] -= 1;
    }
    int sum = pos[0];
    for(int i =1; i<n ;i++){
        pos[i] = sum + pos[i];
        sum = pos[i];
    }
    sort(pos.rbegin() , pos.rend());
    ll ans =0;

    int j = n-1;
    for(int i =0; i<n;i++){
        if(pos[i] == 0)break;
        ans += 1LL*pos[i]*(nums[j]);
        j--;
    }
    cout<<ans<<endl;
}