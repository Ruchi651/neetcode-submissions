class Solution {
public:
    void dfs(int i, vector<vector<int>>& adjList, vector<int>& vis){
        vis[i]=1;

        for(int n:adjList[i]){
            if(!vis[n])dfs(n,adjList,vis);
        }
    }
    int countComponents(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adjList(n);
        vector<int>vis(n,0);
        int cnt = 0;

        for(auto e:edges){
            adjList[e[0]].push_back(e[1]);
            adjList[e[1]].push_back(e[0]);
        }
        
        for(int i=0;i<n;i++){
            if(!vis[i]){
                dfs(i,adjList,vis);
                cnt++;
            }
        }

        return cnt;

    }
};
