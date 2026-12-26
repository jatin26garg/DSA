#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    string s;
    cin >> s;

    ll P = 0;
    for (char c : s) {
        if (c == '+') P++;
    }
    ll M = n - P;
    ll d = P - M;

    int q;
    cin >> q;

    while (q--) {
        ll a, b;
        cin >> a >> b;

        if (a == b) {
            cout << (d == 0 ? "YES\n" : "NO\n");
            continue;
        }

        ll den = a - b;
        ll num = -d * b;

        if (num % den != 0) {
            cout << "NO\n";
            continue;
        }

        ll t = num / den;

        if (-M <= t && t <= P)
            cout << "YES\n";
        else
            cout << "NO\n";
    }

    return 0;
}