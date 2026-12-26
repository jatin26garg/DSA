#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>

using namespace std;
using namespace __gnu_pbds;

typedef pair<int,int> pii;

    int largestRectangleArea(vector<int>& heights, int left, int right) {
        int n = heights.size();
        vector<int> pse(n), nse(n);
        stack<int> st;

        // Previous Smaller Element
        for (int i = left; i <= right; i++) {
            while (!st.empty() && heights[st.top()] >= heights[i])
                st.pop();
            pse[i] = st.empty() ? (left-1) : st.top();
            st.push(i);
        }

        // clear stack
        while (!st.empty()) st.pop();

        // Next Smaller Element
        for (int i =right; i >= left; i--) {
            while (!st.empty() && heights[st.top()] >= heights[i])
                st.pop();
            nse[i] = st.empty() ? (right+1) : st.top();
            st.push(i);
        }

        // Calculate max area
        int maxArea = 0;
        for (int i = left; i <= right; i++) {
            int width = nse[i] - pse[i] - 1;
            int area = heights[i] * width;
            maxArea = max(maxArea, area);
        }

        return maxArea;
    }

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    cin >> n >> k;

    vector<int> a(n);

    for(int i = 0; i < n; i++) {
        cin >> a[i];
    }

   
    int j =k-1;
    int i =0;
    while(i<n && j <n){

        cout<<largestRectangleArea(a,i, j)<<" ";
        j++;
        i++;
    }
}