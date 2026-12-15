class Solution {
public:
    bool hasCycle(int i,int par,vector<vector<int>>& adjList,vector<int>& state){
        state[i] = 1;
        for(auto n:adjList[i]){
            if(n == par)continue;
            if(state[n]==1)return true;
            if(state[n]==0 && hasCycle(n,i,adjList,state)) return true;
        }

        return false;
    }
    bool validTree(int n, vector<vector<int>>& edges) {
        if(edges.size()!=n-1)return false;
        vector<vector<int>> adjList(n);
        vector<int>state(n,0);

        for(auto e:edges){
            adjList[e[0]].push_back(e[1]);
            adjList[e[1]].push_back(e[0]);
        }

        if (hasCycle(0, -1, adjList, state)) return false;

        for(int i=0;i<n;i++){
            if(state[i]==0)return false;
        }
        return true;
    }
};
