#include <bits/stdc++.h>
using namespace std;

long long helper(vector<int>&color){
	sort(color.begin(), color.end());
	
	long long sum = 0;
	for(auto it:color)sum += it;

	long long ans =0;

	for(int i =0; i< color.size() ; i++){
		sum -= color[i];
		ans += sum - 1LL * (color.size() - 1 - i) * color[i];
	}

	return ans;
}
void solve() {
	int n , m ;
	cin>>n>>m;
	vector<vector<int>>colour_x(100001);
	vector<vector<int>>colour_y(100001);

	for(int i= 0; i< n; i++){
		for(int j =0; j< m ;j++){
			int color;
			cin>>color;
			colour_x[color].push_back(i);
			colour_y[color].push_back(j);
		}
	}
	
	long long ans = 0;
	for(int i =1; i<= 100000; i++){
		ans += helper(colour_x[i]);
		ans += helper(colour_y[i]);
	}
	cout<<ans<<endl;

}

int main() {
	cin.sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	
	
		solve();
	
}

