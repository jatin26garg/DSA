#include <bits/stdc++.h>
using namespace std;

struct Range {
    int l, r, idx;
};

int main() {
    int n;
    cin >> n;

    vector<Range> a(n);

    for(int i = 0; i < n; i++) {
        cin >> a[i].l >> a[i].r;
        a[i].idx = i;
    }

    sort(a.begin(), a.end(), [](Range &x, Range &y){
        if(x.l == y.l) return x.r > y.r;
        return x.l < y.l;
    });

    vector<int> contains(n), contained(n);

    int maxR = 0;

    for(int i = 0; i < n; i++) {
        if(maxR >= a[i].r)
            contained[a[i].idx] = 1;

        maxR = max(maxR, a[i].r);
    }

    int minR = INT_MAX;

    for(int i = n - 1; i >= 0; i--) {
        if(minR <= a[i].r)
            contains[a[i].idx] = 1;

        minR = min(minR, a[i].r);
    }

    for(int x : contains) cout << x << " ";
    cout << "\n";

    for(int x : contained) cout << x << " ";
}