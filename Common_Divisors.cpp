#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    const int MAX = 1000000;

    vector<int> freq(MAX + 1, 0);

    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        freq[x]++;
    }

    for (int d = MAX; d >= 1; d--) {

        int cnt = 0;

        for (int multiple = d; multiple <= MAX; multiple += d) {
            cnt += freq[multiple];
        }

        if (cnt >= 2) {
            cout << d << '\n';
            return 0;
        }
    }

    return 0;
}