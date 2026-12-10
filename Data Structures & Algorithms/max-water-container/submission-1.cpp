class Solution {
public:
    int maxArea(vector<int>& heights) {
        int lo = 0;
        int hi = heights.size() -1;
        int ans = -1e9;

        while(lo<hi){
            int water = min(heights[hi],heights[lo])*(hi-lo);
            ans = max(water, ans);
            if(heights[hi]<heights[lo]){
                hi--;
            }else{
                lo++;
            }
        }

        return ans;

    }
};
