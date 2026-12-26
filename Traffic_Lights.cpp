#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int x, n;
    cin >> x >> n;

    set<int> lights;
    multiset<int> segments;

    lights.insert(0);
    lights.insert(x);
    segments.insert(x);

    while (n--) {
        int p;
        cin >> p;

        auto it = lights.lower_bound(p);
        int right = *it;
        int left = *prev(it);

        
        segments.erase(segments.find(right - left));

        
        segments.insert(p - left);
        segments.insert(right - p);

        lights.insert(p);

        cout << *segments.rbegin() << " ";
    }
}