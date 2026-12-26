class Solution {
public:
    int maxArea(vector<int>& heights) {
        int maxi = INT_MIN;
        int n = heights.size();
        int l=0, r=n-1;

        while(l<r) {
            int cur = (r-l)*min(heights[l], heights[r]);
            maxi = max(maxi, cur);
            if(heights[l] < heights[r]) l++;
            else r--;
        }
        return maxi;
    }
};
