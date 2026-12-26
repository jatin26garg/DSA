#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, q;
    cin >> n >> q;

    vector<ll> a(n);
    ll sum = 0;

    for (int i = 0; i < n; i++) {
        cin >> a[i];
        sum += a[i];
    }

    vector<int> lastUpdate(n, 0);
    int lastType2 = 0;
    ll lastValue = 0;

    for (int i = 1; i <= q; i++) {
        int t;
        cin >> t;

        if (t == 1) {
            int idx;
            ll x;

            
            cin >> idx >> x;
            idx--;

            ll oldValue = a[idx];

            if (lastUpdate[idx] < lastType2) {
                oldValue = lastValue;
            }

            sum -= oldValue;
            sum += x;

            a[idx] = x;
            lastUpdate[idx] = i;
        }
        else {
            ll x;
            cin >> x;

            sum = x * n;
            lastValue = x;
            lastType2 = i;
        }

        cout << sum << '\n';
    }

    return 0;
}