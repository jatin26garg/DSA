#include <bits/stdc++.h>
using namespace std;

#define int long long

int32_t main() {
		ios::sync_with_stdio(false);
		cin.tie(nullptr);

		int n;
		cin >> n;
		vector<int> a(n), b(n);
		for (auto &x : a) cin >> x;
		for (auto &x : b) cin >> x;

		map<pair<int, int>, int> freq;
		int ans = 0; 
		for (int i = 0; i < n; ++i) {
			if (a[i] == 0) {
				if (b[i] == 0) ans++; 
				continue; 
			}

			int p = -b[i], q = a[i]; 
			int g = __gcd(abs(p), abs(q)); 
			p /= g;
			q /= g;
			if (q < 0) { 
				p = -p;
				q = -q;
			}
			freq[{p, q}]++; 
		}

		int mx = 0;
		for (auto &v : freq) mx = max(mx, v.second); 
		ans += mx;

		cout << ans << '\n';
		return 0;
}