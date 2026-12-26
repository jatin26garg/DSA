#include <bits/stdc++.h>
using namespace std;
long long total;
map<int,int>mpp;
vector<int>works;

bool ispossible(long long h, int n) {
    long long need = 0;
    long long extra = 0;

    for (int i = 1; i <= n; i++) {
        long long cnt = mpp[i];

        if (cnt > h)
            need += cnt - h;
        else
            extra += (h - cnt) / 2;
    }

    return extra >= need;
}
int main() {
	cin.sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

    int t;cin>>t;
    while(t--){
        total = 0;
        mpp.clear();
        int n ,m ; cin>>n>>m;
        works.resize(m);
        for(int i =0; i<m; i++){
            cin>>works[i];
            
            mpp[works[i]]++;
        }

        long long l =1;
        long long r = m*2;

        long long ans = m*2;

while (l <= r) {
    long long mid = (l + r) / 2;

    if (ispossible(mid, n)) {
        ans = mid;
        r = mid - 1;
    } else {
        l = mid + 1;
    }
}

        cout<<ans<<endl;



    }
}

