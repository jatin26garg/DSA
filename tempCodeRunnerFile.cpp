
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define int long long

int MOD = 998244353;

int check(vector<int>&arr,int x ){
    int ans =0;

    for(auto it: arr){
        if(it%x == 0)ans += it;
    }
    return ans;
}
void solve() {
    cout<<"debug"<<'\n';

    int n,x;
    cin>>n>>x;
    vector<int>arr(n);
    bool flag = false;
    for(int i =0; i < n; i++){
        cin>>arr[i];
        if(__gcd(arr[i] , x) != 1){
            flag = true;
        }
    }
    if(!flag ){
        cout<<"0"<<'\n';
        return;
    }
    int ans =0;
    for(int i = 1; i*i <= x; i++){
        if(x%i == 0){
            ans = max(ans, check(arr,i));
        }
        while(x%i == 0)x = x/i;
    }
    if(x>1)ans=max(ans,check(arr,x));
}
int32_t main() {
    int t;
    cin >> t;
    // int t = 1;
    cout<<"debug"<<'\n';
    while(t--) solve();
}