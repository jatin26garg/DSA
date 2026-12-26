#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
using namespace std;
#define ll long long 
int MOD = 1e9+7;
// Orderedset (order_of_key, find_by_order)
#define Oset tree<int, null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update>


bool isPrime(long long n) {
    if (n < 2) return false;
    if (n == 2) return true;
    if (n % 2 == 0) return false;

    for (long long i = 3; i * i <= n; i += 2) {
        if (n % i == 0)
            return false;
    }
    return true;
}

int main(){

    ll t;cin>>t;
    while(t--){
    
        ll n;cin>>n;
        if (n < 2) cout<<"2"<<endl;
else{
    long long x = n + 1;
    if (x % 2 == 0) x++;

    while (!isPrime(x))
        x += 2;

    cout<< x<<endl;
}
}
}