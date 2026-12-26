#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    long long x;
    cin >> n >> x;

    vector<int> a(n);
    for(int i = 0; i < n; i++)
        cin >> a[i];

    long long sum = 0;
    long long ans = 0;

    int left = 0;

    for(int right = 0; right < n; right++) {

        sum += a[right];

        while(sum > x) {
            sum -= a[left];
            left++;
        }

        if(sum == x)
            ans++;
    }

    cout << ans;
}