class Solution {
public:
    int m,n;
    vector<pair<int,int>> dir = {{1,0},{0,1},{-1,0},{0,-1}};
    void dfs(int i,int j,vector<vector<char>>& grid, vector<vector<int>>& vis){
        vis[i][j]=1;

        for(auto d:dir){
            int di = i+ d.first;
            int dj = j+ d.second;

            if(di>=0 && di<m && dj>=0 && dj<n && grid[di][dj]=='1' && !vis[di][dj]){
                dfs(di,dj,grid,vis);
            }
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        m = grid.size();
        n = grid[0].size();
        int cnt = 0;

        vector<vector<int>> vis(m,vector<int>(n,0));

        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(grid[i][j]=='1' && !vis[i][j]){
                    dfs(i,j,grid,vis);
                    cnt++;
                }
            }
        }

        return cnt;
    }
};
