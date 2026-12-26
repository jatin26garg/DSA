#include <bits/stdc++.h>
using namespace std;
int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  
  int n , q;
  cint>>n>>q;
  long long sum = 0;
  vector<int>nums(n);
  for(int i =0; i < n; i++){
	cin>>nums[i];
	sum += nums[i];
  }

  for(int i = 0 ; i  < q; i++){
	int t;
	cin>>t;
	if(t == 1){
		int idx, x;
		cin>>idx>>x;
		sum -= nums[idx];
		sum += nums[idx];
	}
	else{
		int x;
		cin>>x;
		sum = x*n;
	}
	cout<<sum<<'\n';
  }
  return 0;
}
