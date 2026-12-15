class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;
        vector<vector<pair<int,int>>> adjList(n+1);
        vector<int>dist(n+1, INT_MAX);

        for(auto e:times){
            adjList[e[0]].push_back({e[1],e[2]});
        }

        dist[k]=0;

        pq.push({0,k});

        while(!pq.empty()){
            auto top = pq.top();
            pq.pop();

            int d = top.first;
            int u = top.second;

            if(dist[u]<d)continue;

            for(auto n:adjList[u]){
                int v = n.first;
                int w = n.second;
                if(dist[v] > dist[u]+ w){
                    dist[v] = dist[u] + w;
                    pq.push({dist[v],v});
                }
            }

        }

        int time = 0;

        for(int i=1;i<=n;i++){
            if(dist[i]==INT_MAX)return -1;
            time = max(time, dist[i]);
        }

        return time;
    }
};
