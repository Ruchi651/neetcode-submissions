class Solution {
public:
    int m,n;
    vector<pair<int,int>> dir = {{1,0},{0,1},{-1,0},{0,-1}};

    int dfs(int i,int j,vector<vector<int>>& grid,vector<vector<int>>& vis){
        vis[i][j]=1;
        int ans = 1;
        for(auto d: dir){
            int di = i + d.first;
            int dj = j + d.second;

            if(di>=0 && di<m && dj>=0 && dj<n && grid[di][dj]==1 && !vis[di][dj]){
               ans+=(dfs(di,dj,grid,vis));
            }
        }

        return ans;

    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int maxArea = 0;
        m = grid.size();
        n = grid[0].size();

        vector<vector<int>> vis(m,vector<int>(n,0));

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==1 && !vis[i][j]){
                    int area = dfs(i,j,grid,vis);
                    maxArea = max(maxArea,area);
                }
            }
        }

        return maxArea;

    }
};
