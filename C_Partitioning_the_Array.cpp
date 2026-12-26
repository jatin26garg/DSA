#include <bits/stdc++.h>

using namespace std;

int main()
{
	int t;
	cin >> t; 

	while (t--){
        int n, k;
        cin>>n>>k;

        vector<int>a(n);
        for(int i=0 ;i<n; i++)cin>>a[i];

       long long ans = *max_element(a.begin(), a.end());

for (int i = 0; i < n - 1; i++) {
    long long rem = k;
    long long cur = a[i];

    for (int j = i; j < n - 1; j++) {
        long long need = max(0LL, cur + 1 - a[j]);
        if (need > rem) break;

        rem -= need;
        cur++;
        ans = max(ans, cur);
    }
}
        cout<<ans<<endl;
    }
}
