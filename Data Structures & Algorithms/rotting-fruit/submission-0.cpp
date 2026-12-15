class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        int cntFresh = 0;
        queue<pair<int,int>> q;
        int time = 0;
        vector<pair<int,int>> dir = {{1,0},{0,1},{-1,0},{0,-1}};

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==1)cntFresh++;
                else if(grid[i][j]==2)q.push({i,j});
            }
        }

        if(cntFresh == 0) return 0;

        while(!q.empty()){
            int sz = q.size();

            int isRotten = false;

            for(int i=0;i<sz;i++){
                auto front =  q.front();
                q.pop();

                int si = front.first;
                int sj = front.second;

                for(auto d: dir){
                    int di = si + d.first;
                    int dj = sj + d.second;

                    if(di>=0 && di<m && dj>=0 && dj<n && grid[di][dj]==1){
                        isRotten = true;
                        grid[di][dj]=2;
                        q.push({di,dj});
                    }
                }
            }
            if(isRotten)time++;
        }

        cntFresh=0;

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==1)cntFresh++;
                
            }
        }

        return cntFresh ? -1 : time;
    }
};
