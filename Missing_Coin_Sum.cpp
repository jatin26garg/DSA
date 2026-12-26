#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<long long> coins(n);
    for (auto &x : coins) cin >> x;

    sort(coins.begin(), coins.end());

    long long reach = 0;

    for (long long c : coins) {
        if (c > reach + 1) {
            cout << reach + 1 << "\n";
            return 0;
        }
        reach += c;
    }

    cout << reach + 1 << "\n";
}