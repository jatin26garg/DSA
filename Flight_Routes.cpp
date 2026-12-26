#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m, k;
    cin >> n >> m >> k;

    vector<vector<pair<int,int>>> adj(n + 1);

    for (int i = 0; i < m; i++) {
        int a, b, c;
        cin >> a >> b >> c;
        adj[a].push_back({b, c});
    }

    vector<int> cnt(n + 1, 0);

    priority_queue<
        pair<ll,int>,
        vector<pair<ll,int>>,
        greater<pair<ll,int>>
    > pq;

    pq.push({0, 1});

    vector<ll> ans;

    while (!pq.empty()) {
        auto [d, u] = pq.top();
        pq.pop();

        if (cnt[u] >= k) continue;

        cnt[u]++;

        if (u == n) {
            ans.push_back(d);
            if ((int)ans.size() == k) break;
        }

        for (auto &[v, w] : adj[u]) {
            pq.push({d + w, v});
        }
    }

    for (ll x : ans) cout << x << " ";
}