#include <bits/stdc++.h>
using namespace std;

vector<int> parent, sz;

int find(int x) {
    if (parent[x] == x) return x;
    return parent[x] = find(parent[x]);
}

void unite(int a, int b) {
    a = find(a);
    b = find(b);

    if (a == b) return;

    if (sz[a] < sz[b]) swap(a, b);
    parent[b] = a;
    sz[a] += sz[b];
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    parent.resize(n + 1);
    sz.assign(n + 1, 1);

    for (int i = 1; i <= n; i++)
        parent[i] = i;

    // build DSU
    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;
        unite(a, b);
    }

    // collect representatives
    vector<int> reps;

    for (int i = 1; i <= n; i++) {
        if (find(i) == i) {
            reps.push_back(i);
        }
    }

    // answer
    cout << reps.size() - 1 << "\n";

    for (int i = 1; i < reps.size(); i++) {
        cout << reps[i - 1] << " " << reps[i] << "\n";
    }
}