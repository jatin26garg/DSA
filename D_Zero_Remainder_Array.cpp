#include <bits/stdc++.h>
using namespace std;

long long p2[19];
long long p5[19];


void solve(map<long long,long long>&mpp, long long k ){
    
    long long  ans = 0;

    for(auto [key, val ] :mpp){
        ans = max(ans,1LL* ((k*(val-1)) + key +1));
    }
    cout<<ans<<endl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);


    int t;
    cin >> t;

    while (t--) {

        long long n, k ;
        cin>>n>>k;
        map<long long,long long>mpp;
        for(int i =0; i< n; i++){
            long long x;cin>>x;
            if(x%k == 0)continue;
            x = (k-x%k);
            
            mpp[x]++;
        }

        solve(mpp, k);
    }
}