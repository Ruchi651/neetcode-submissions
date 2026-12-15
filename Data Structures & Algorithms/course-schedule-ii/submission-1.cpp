class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adjList(numCourses);
        vector<int>inDegree(numCourses);
        queue<int> q;
        vector<int> order;
        vector<int>vis(numCourses,0);

        for(auto v:prerequisites){
            adjList[v[1]].push_back(v[0]);
            inDegree[v[0]]++;

        }

        for(int i=0;i<inDegree.size();i++){
            if(inDegree[i]==0)q.push(i);
        }

        while(!q.empty()){
            int front = q.front();
            q.pop();
            order.push_back(front);

            for(int n:adjList[front]){
                inDegree[n]--;
                if(inDegree[n]==0)q.push(n);
            }
        }

        return order.size()==numCourses ? order : vector<int>{};
    }
};
