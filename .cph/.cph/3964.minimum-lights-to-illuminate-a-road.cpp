/*
 * @lc app=leetcode id=3964 lang=cpp
 *
 * [3964] Minimum Lights to Illuminate a Road
 */

// @lc code=start
class Solution {
public:
    int minLights(vector<int>& lights) {
        
        int n = lights.size();
        int ans = 0;
        vector<int>diff(n+1,0);
        for(int i =0; i < n; i++){
            int v = lights[i];
            if(v > 0 ){
                diff[max(0,i-v)] += 1;
                diff[min(n-1,i+v) + 1] -= 1;
            }
        }
        
        int len = 0;
        for(int i =1; i <= n; i++)diff[i] += diff[i-1];
        
        for(int i =0; i < n; i++){
            if(diff[i] <= 0)len++;
            else{
                ans += ceil(1.0*len/3);
                len = 0;
            }
            // cout<<len<<" ";
        }
        ans += ceil(1.0*len/3);
        return ans;
    }
};
// @lc code=end

