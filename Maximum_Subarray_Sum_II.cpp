#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, a, b;
    cin >> n >> a >> b;

    vector<long long> arr(n + 1);
    for (int i = 1; i <= n; i++)
        cin >> arr[i];

    vector<long long> pref(n + 1, 0);

    for (int i = 1; i <= n; i++)
        pref[i] = pref[i - 1] + arr[i];

    multiset<long long> ms;

    long long ans = -(long long)4e18;

    for (int r = a; r <= n; r++) {

        ms.insert(pref[r - a]);

        if (r - b - 1 >= 0)
            ms.erase(ms.find(pref[r - b - 1]));

        ans = max(ans, pref[r] - *ms.begin());
    }

    cout << ans << '\n';
}