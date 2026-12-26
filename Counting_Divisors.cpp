#include <bits/stdc++.h>
using namespace std;
#define ll long long;
const int MOD = 1e9 + 7;
long long total = 0;
const long long INV2 = 500000004;

void solve(){
    int n;
    cin>>n;
    int ans = 1;

for(int p = 2; p * p <= n; p++){

    int cnt = 0;

    while(n % p == 0){
        cnt++;
        n /= p;
    }

    ans *= (cnt + 1);
}

if(n > 1)
    ans *= 2;

    cout<<ans<<endl;

}

int main()
{
    cin.sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int t;
    cin>>t;
    while(t--)
    solve();
}
