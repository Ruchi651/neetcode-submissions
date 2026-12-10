class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        
        int lo = 0;

        int n = nums1.size();
        int m = nums2.size();

        if(n>m)return findMedianSortedArrays(nums2,nums1);

        int hi = n;

        while(lo<=hi){
            int mid1 = lo + (hi-lo)/2;

            int midC = (m+n)/2;

            int mid2 = midC - mid1;

            int l1 = mid1-1 < 0 ? INT_MIN:nums1[mid1-1];
            int r1 = mid1==n ? INT_MAX:nums1[mid1];

            int l2 = mid2 -1 <0?INT_MIN:nums2[mid2-1];
            int r2 = mid2 == m ? INT_MAX:nums2[mid2];

            if(l1<=r2 && l2<=r1){
                if((n+m)%2)return min(r1,r2);
                else{
                    return (max(l1,l2)+min(r1,r2))/2.0;
                }
            }else if(l1>r2){
                hi = mid1-1;
            }else{
                lo = mid1+1;
            }
        }
        return -1;
    }
};
