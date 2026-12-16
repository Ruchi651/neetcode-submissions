class Solution {
public:
    vector<pair<int,int>> dir = {{1,0},{0,1},{-1,0},{0,-1}};
    int swimInWater(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>> pq;
vector<vector<int>>vis(m,vector<int>(n,0));
        pq.push({grid[0][0],{0,0}});

        while(!pq.empty()){
            auto top = pq.top();
            int w = top.first;
            int si = top.second.first;
            int sj = top.second.second;
            pq.pop();

            if(si == m-1 && sj == n-1)return w;

           
            for(auto d:dir){
                int di = si + d.first;
                int dj = sj + d.second;

                if(di>=0 && di<m && dj>=0 && dj<n && !vis[di][dj]){
                    int nw = max(w , grid[di][dj]);
                    vis[di][dj]=1;
                    pq.push({nw,{di,dj}});
                }
            }
        }

        return -1;
    }
};
