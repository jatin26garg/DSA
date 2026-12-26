#include <bits/stdc++.h>
using namespace std;

map<pair<long long,long long>, long long> dp;

long long solve(long long a, long long b, long long x) {
    if (a == b) return 0;

    if (a < b) swap(a, b);

    auto state = make_pair(a, b);
    if (dp.count(state)) return dp[state];

    long long ans = a - b; 

    
    {
        long long na = a / x;
        long long cost = (a % x) + 1; // make divisible + divide
        ans = min(ans, cost + solve(na, b, x));
    }

    
    {
        long long nb = b / x;
        long long cost = (b % x) + 1;
        ans = min(ans, cost + solve(a, nb, x));
    }

    return dp[state] = ans;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
    long long a, b, x;
    cin >> a >> b >> x;

    cout << solve(a, b, x) << "\n";
    }
}