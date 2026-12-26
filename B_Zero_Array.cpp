#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n;
    cin >> n;

    ll sum = 0, mx = 0;

    for (int i = 0; i < n; i++) {
        ll x;
        cin >> x;
        sum += x;
        mx = max(mx, x);
    }

    if (sum % 2 == 0 && mx <= sum / 2)
        cout << "YES\n";
    else
        cout << "NO\n";

    return 0;
}