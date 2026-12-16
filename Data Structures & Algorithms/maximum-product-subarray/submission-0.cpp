class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int curMax = nums[0];
        int curMin = nums[0];

        int ans = nums[0];

        for(int i=1;i<nums.size();i++){
            int newMax = nums[i]*curMax;
            int newMin = nums[i]*curMin;

            curMax = max({nums[i],newMax,newMin});
            curMin = min({nums[i],newMax,newMin});
            ans = max(ans,curMax);
        }

        return ans;
    }
};
