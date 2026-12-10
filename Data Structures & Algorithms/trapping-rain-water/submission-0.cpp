class Solution {
public:
    int trap(vector<int>& height) {
        int lMax = 0;
        int rMax = 0;
        int total =0;

        int lo = 0;
        int hi = height.size()-1;

        while(lo<=hi){
            if(lMax<rMax){
                total+=max(lMax-height[lo],0);
                lMax = max(lMax,height[lo]);
                lo++;
            }else{
                total+= max(rMax-height[hi],0);
                rMax = max(rMax,height[hi]);
                hi--;
            }
        }
            
     return total;   
    }
};
