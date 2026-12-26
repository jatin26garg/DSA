#include <bits/stdc++.h>
using namespace std;

int MOD = 1e9 + 7;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;

        int pre = 0;
        map<int, int>mpp;
        mpp[0]++;
        for(int i =0; i< n;i++){
            pre += (s[i] - '0');
            mpp[pre - (i+1)]++;
        }
        long long  ans =0;

        for(auto &[x,y] : mpp){
            ans += (1LL*y*(y-1))/2;
        }

        cout<<ans<<endl;
    }

    return 0;

}