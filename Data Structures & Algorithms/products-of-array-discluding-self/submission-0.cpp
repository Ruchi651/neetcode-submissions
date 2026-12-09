class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> prefixProduct(n+1);
        vector<int> suffixProduct(n+1);
        vector<int> ans(n);

         prefixProduct[0] = 1;
         suffixProduct[n-1] = 1;


        for(int i=1;i<nums.size();i++){
            prefixProduct[i] = prefixProduct[i-1]*nums[i-1];

            suffixProduct[n-i-1] = suffixProduct[n-i]*nums[n-i];
        }

        for(int i=0;i<nums.size();i++){
             ans[i] = prefixProduct[i] * suffixProduct[i];
        }

        return ans;
    }
};
