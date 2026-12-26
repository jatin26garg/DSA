#include <bits/stdc++.h>
using namespace std;

long long p2[19];
long long p5[19];


void solve(int n, int m ){
    
    int extra2 = 0;
    int extra5 = 0;

    int temp =n;

    while(temp%2 == 0){
        extra2++;
        temp = temp/2;
    }

    temp = n;

    while(temp%5 == 0){
        extra5++;
        temp = temp/5;
    }

    for(int zeroes = 18; zeroes >= 0; zeroes--){

        long long need2 = max(0, zeroes - extra2);
        long long need5 = max(0, zeroes - extra5);

        long long need = p2[need2] * p5[need5] ;

        if(need <= m){

            long long k = m - m % need;

            cout<<1LL* k * n<<endl;
            return;

        }
    }
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    

    p2[0] = 1;
	p5[0] = 1;

		
		for (int i = 1; i <= 18; i++) {
				p2[i] = 2 * p2[i - 1];
				p5[i] = 5 * p5[i - 1];
		}

        int t;
    cin >> t;

    while (t--) {


        int n, m; cin>>n>>m;

        solve(n ,m);
    }
}