class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        deque<int> dq;
        int n = nums.size();
        vector<int>ans(n-k+1);

        int l=0;
        int r=0;

        

        while(r<n){
            while(!dq.empty() && nums[dq.front()]<nums[r]){
                dq.pop_front();
            }
            dq.push_front(r);

            if(l>dq.back())dq.pop_back();

            if(r+1>=k){
                ans[l]=nums[dq.back()];
                l++;
            }

            r++;
        }
        return ans;
         
    }
};
