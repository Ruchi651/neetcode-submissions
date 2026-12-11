class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        stack<int>st;
        int ans = 0;
        int n = heights.size();

        for(int i=0;i<heights.size();i++){
            if(st.empty() || heights[st.top()]<heights[i]){
                st.push(i);
            }else{
                while(!st.empty() && heights[st.top()]>heights[i]){
                   int h = heights[st.top()];
                   st.pop();

                   int left = st.empty() ? -1 : st.top();
                    ans = max(ans, (i - left - 1) * h);
                }
                st.push(i);
            }
            
        }

            while (!st.empty()) {
        int h = heights[st.top()];
        st.pop();
        int left = st.empty() ? -1 : st.top();
        ans = max(ans, (n - left - 1) * h);
    }

        return ans;
    }
};
