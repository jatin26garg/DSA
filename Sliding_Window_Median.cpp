#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>

using namespace std;
using namespace __gnu_pbds;

typedef pair<int,int> pii;

typedef tree<
    pii,
    null_type,
    less<pii>,
    rb_tree_tag,
    tree_order_statistics_node_update
> ordered_multiset;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    cin >> n >> k;

    vector<int> a(n);

    for(int i = 0; i < n; i++) {
        cin >> a[i];
    }

    ordered_multiset os;

    for(int i = 0; i < k; i++) {
        os.insert({a[i], i});
    }

    cout << os.find_by_order((k-1)/2)->first << " ";

    for(int i = k; i < n; i++) {
        os.erase({a[i-k], i-k});
        os.insert({a[i], i});

        cout << os.find_by_order((k-1)/2)->first << " ";
    }
}