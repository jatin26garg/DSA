#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<long long> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    long long currentSum = a[0];
    long long best = a[0];

    for (int i = 1; i < n; i++) {
        currentSum = max(a[i], currentSum + a[i]);
        best = max(best, currentSum);
    }

    cout << best << "\n";
}