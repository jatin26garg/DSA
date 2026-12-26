#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, x;
    cin >> n >> x;

    vector<int> a(n);

    for(int i = 0; i < n; i++) {
        cin >> a[i];
    }

    sort(a.begin(), a.end());

    int i = 0;
    int j = n - 1;

    int ans = 0;

    while(i <= j) {

        if(i == j) {
            ans++;
            break;
        }

        if(a[i] + a[j] <= x) {
            i++;
            j--;
        }
        else {
            j--;
        }

        ans++;
    }

    cout << ans;
}