#include <bits/stdc++.h>
using namespace std;
#define ll long long;
const int MOD = 1e9 + 7;
long long total = 0;
const long long INV2 = 500000004;

void solve(){
    int n, k;
    cin>>n>>k;

    int ans = 0;

    if(n%2 == 1){
        if(k <= n/2){
            cout<<2*k<<endl;
            return ;
        }
        k = k - n/2;
        cout<<(1+ (k-1)*2);
        
    }
    else{
        if(k<= n/2){
            cout<<2*k;
            return;
        }
        k = k -n/2;
        cout<<(1+ (k-1)*2);

    }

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
