class Solution {
public:

    void islandsAndTreasure(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<pair<int,int>> dir = {{1,0},{0,1},{-1,0},{0,-1}};

        queue<pair<int,int>> q;

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==0)q.push({i,j});
            }
        }

        while(!q.empty()){
            auto front = q.front();

            int si = front.first;
            int sj = front.second;

            q.pop();

            for(auto d: dir){
                int di = si + d.first;
                int dj = sj + d.second;

                if(di>=0 && di<m && dj>=0 && dj<n && grid[di][dj]==INT_MAX){
                    grid[di][dj] = 1 + grid[si][sj];
                    q.push({di,dj});
                }
            }
        }
    }
};
