#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int MOD = 1e9 + 7;
long long total = 0;
const long long INV2 = 500000004;



int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n, k;
    cin >> n >> k;

    long long x, a, b, c;
    cin >> x >> a >> b >> c;

    long long xor1 =0;

    deque<long long> dq;
    long long window_sum = 0;

    long long cur = x;

    for (int i = 1; i <= n; i++) {

        dq.push_back(cur);
        window_sum += cur;

        if (dq.size() > k) {
            window_sum -= dq.front();
            dq.pop_front();
        }

        if (dq.size() == k) {
            xor1 ^=window_sum;
        }

        cur = (a * cur + b) % c;
    }
    cout<<xor1;
}
