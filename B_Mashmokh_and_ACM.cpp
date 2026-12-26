#include <bits/stdc++.h>
using namespace std;
int MOD = 1e9+7;

int main() {
	cin.sync_with_stdio(false);
	cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
    
    long long a , b, x;
    cin>>a>>b>>x;

    long long ans = INT_MAX;
        long long cnt = 0;
        while(a != b){
            if(a > b){
                swap(a, b);
            }

            ans = min(ans, cnt + b - a);
            b /= x;
            cnt++;
        }

        ans = min(ans ,(long long)cnt);

        cout << ans << endl;
    }
}

