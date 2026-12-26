#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<long long> v(n);
    long long sum =0;
    long long maxi =INT_MIN;
    for(int i =0; i<n; i++){
        cin>>v[i];
        sum += v[i];
        maxi = max(maxi, v[i]);
    }

    cout<<max(sum,2*maxi);

}