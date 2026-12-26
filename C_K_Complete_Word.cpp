#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n;
    cin >> n;

    vector<pair<ll,ll>> nums(n); // (L, H)

    for (ll i = 0; i < n; i++) {
        ll h, l;
        cin >> h >> l;
        nums[i] = {l, h};
    }

    sort(nums.begin(), nums.end());

    ll q;
    cin >> q;

    vector<pair<ll,ll>> queries(q);
    for (ll i = 0; i < q; i++) {
        cin >> queries[i].first;
        queries[i].second = i;
    }

    sort(queries.begin(), queries.end());

    ll i = 0, j = 0;
    vector<ll> ans(q);
    ll mx = 0;

    while (i < q) {

        while (j < n && nums[j].first > queries[i].first) {
            mx = max(mx, nums[j].second);
            j++;
        }

        ans[queries[i].second] = mx;
        i++;
    }

    for (auto it : ans)
        cout << it << "\n";
}