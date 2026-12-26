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

    vector<long long> nums;
    nums.push_back(x);

    for (int i = 1; i < n; i++) {
        nums.push_back((a * nums.back() + b) % c);
    }

    deque<int> dq;
    vector<long long> ans;
    int xor1= 0;

    for (int i = 0; i < n; i++) {

        
        if (!dq.empty() && dq.front() <= i - k)
            dq.pop_front();

        
        while (!dq.empty() && nums[i] < nums[dq.back()])
            dq.pop_back();

        dq.push_back(i);

       
        if (i >= k - 1)
           xor1 = xor1^(nums[dq.front()]);
    }

    
        cout << xor1 << " ";
}