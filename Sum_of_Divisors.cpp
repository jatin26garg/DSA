#include <bits/stdc++.h>
using namespace std;
#define ll long long

const ll MOD = 1e9 + 7;
const ll INV2 = 500000004; // inverse of 2 modulo MOD

ll rangeSum(ll l, ll r) {

    ll cnt = (r - l + 1) % MOD;
    ll sum = (l%MOD + r%MOD) % MOD;

    return (((sum * cnt) % MOD) * INV2) % MOD;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n;
    cin >> n;

    ll ans = 0;

    for (ll l = 1; l <= n; ) {

        ll q = n / l;      // floor(n/d)
        ll r = n / q;      // last d having same quotient q

        ans = (ans + (q % MOD) * rangeSum(l, r)) % MOD;

        l = r + 1;
    }

    cout << ans%MOD << '\n';
}