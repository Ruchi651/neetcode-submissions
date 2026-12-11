class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        // {0,1} {1,2} {4,2} {7,1}
        vector<pair<int,int>> vec;
        stack<double> st;
        for(int i=0;i<position.size();i++){
            vec.push_back({position[i],speed[i]});
        }

        sort(vec.begin(),vec.end());

        int n = vec.size();

        for(int i=n-1;i>=0;i--){
            double time = (target - vec[i].first)/(vec[i].second*1.0);
           
            if(st.empty() || time > st.top()){
                st.push(time);
            }
        }
        return st.size();
    }
};
