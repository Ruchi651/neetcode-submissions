class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st;

        for(auto n: nums){
            st.insert(n);
        }

        int cnt = 1;
        int ans = 0;

        for(int n:st){
            if(st.find(n-1)==st.end()){
                int cnt = 1;
               int x = n;
               while(st.find(x+1)!=st.end()){
                  cnt++;
                  x++;
               }
               ans = max(ans,cnt); 
            }
        }

        return ans;
    }
};
