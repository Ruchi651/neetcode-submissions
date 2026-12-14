class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<pair<double,vector<int>>>pq;
        vector<vector<int>> ans;

        for(auto v:points){
                pq.push({sqrt((v[0]*v[0]) + (v[1]*v[1])),v});

                if(pq.size()>k){
                    pq.pop();
                }
        }

        while(!pq.empty()){
            ans.push_back(pq.top().second);
            pq.pop();
        }

        return ans;
    }
};
