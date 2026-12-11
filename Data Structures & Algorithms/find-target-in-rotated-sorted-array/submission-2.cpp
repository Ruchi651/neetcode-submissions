class Solution {
public:
    int findMin(vector<int>&nums){
        int lo = 0;
        int hi = nums.size()-1;

        int ans = 0;

        while(lo<=hi){
            int mid = lo + (hi-lo)/2;
            if(nums[mid]<nums[0]){
                ans = mid;
                hi = mid-1;
            }else{
                lo = mid+1;
            }
        }

        return ans;
    }

    int binary_search(vector<int>& nums, int target,int lo,int hi){
        while(lo<=hi){
            int mid = lo + (hi-lo)/2;

            if(nums[mid]==target){
                return mid;
            }else if(nums[mid]>target){
                hi = mid-1;
            }else{
                lo = mid+1;
            }
        }

        return -1;
    }
    int search(vector<int>& nums, int target) {
        int minIdx = findMin(nums);
        int n = nums.size();

        int idx = binary_search(nums,target,minIdx,n-1);
        if(idx!=-1){
            return idx;
        }

        return binary_search(nums,target,0,minIdx-1);

    }
};
