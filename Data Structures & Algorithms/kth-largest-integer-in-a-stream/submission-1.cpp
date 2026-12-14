class KthLargest {
public:
    int sz;
    priority_queue<int,vector<int>,greater<int>> pq;
    KthLargest(int k, vector<int>& nums) {
        sz = k;
        for(int i=0;i<nums.size();i++){
            pq.push(nums[i]);
            if(pq.size()>sz)pq.pop();
        }
    }
    
    int add(int val) {
        pq.push(val);
        if(pq.size()>sz)pq.pop();
        return pq.top();
    }
};
