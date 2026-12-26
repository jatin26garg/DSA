#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<pair<long long,long long>> v;

    for(int i = 0; i < n; i++) {
        long long d, t;
        cin >> d >> t;   // duration, deadline
        v.push_back({d, t});
    }

    sort(v.begin(), v.end());

    long long time = 0;
    long long ans = 0;

    for(auto &p : v) {
        time += p.first;        // duration
        ans += p.second - time; // deadline - completion time
    }

    cout << ans << "\n";
}