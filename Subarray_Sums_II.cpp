#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    long long x;
    cin >> n >> x;

    vector<long long> a(n);

    for(int i = 0; i < n; i++)
        cin >> a[i];

    map<long long,long long> mp;

    mp[0] = 1;

    long long pref = 0;
    long long ans = 0;

    for(int i = 0; i < n; i++) {

        pref += a[i];

        ans += mp[pref - x];

        mp[pref]++;
    }

    cout << ans;
}