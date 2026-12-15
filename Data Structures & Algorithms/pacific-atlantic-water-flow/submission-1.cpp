class Solution {
public:
    int m,n;
    vector<pair<int,int>> dir = {{1,0},{0,1},{-1,0},{0,-1}};
    void dfs(int i,int j,vector<vector<int>>& heights,vector<vector<int>>& ocean){
        ocean[i][j] = 1;

        for(auto d: dir){
            int di = i + d.first;
            int dj = j + d.second;

            if(di>=0 && di<m && dj>=0 && dj<n && heights[di][dj] >= heights[i][j] && !ocean[di][dj]){
                ocean[di][dj] = 1;
                dfs(di,dj,heights,ocean);
            }
        }
    }
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
         m = heights.size();
         n = heights[0].size();

        vector<vector<int>> pacific(m,vector<int>(n,0));
        vector<vector<int>> atlantic(m,vector<int>(n,0));
        vector<vector<int>> res;

        for(int i=0;i<m;i++){
            if(!pacific[i][0]) dfs(i,0,heights,pacific);
            if(!atlantic[i][n-1]) dfs(i,n-1, heights, atlantic);
        }

        for(int j=0;j<n;j++){
            if(!pacific[0][j]) dfs(0,j,heights,pacific);
            if(!atlantic[m-1][j]) dfs(m-1,j, heights, atlantic);
        }

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(pacific[i][j] && atlantic[i][j])res.push_back({i,j});
            }
        }

        return res;

    }
};
