class Solution {
public:
     vector<vector<int>> dp;
    int lis(int i, int prev,vector<int>& nums){
        if(i==nums.size())return 0;

        if(dp[i][prev+1]!=-1)return dp[i][prev+1];

        int skip  = lis(i+1, prev, nums);
        int take = 0;

        if(prev== -1 || nums[prev]<nums[i]){
            take = 1+lis(i+1,i,nums);
        }

        return dp[i][prev+1] = max(skip,take);
    }
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        dp.assign(n, vector<int>(n + 1, -1));
        return lis(0,-1,nums);
    }
};
