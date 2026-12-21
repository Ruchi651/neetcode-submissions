class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int xorOfNums = 0;

        for(auto n:nums){
            xorOfNums^=n;
        }

        return xorOfNums;
    }
};
