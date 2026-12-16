class Solution {
public:
    unordered_map<string,priority_queue<string,vector<string>,greater<string>>> adjList;
    vector<string>ans;
    void dfs(string src){
        auto& pq = adjList[src];
        while(!pq.empty()){
            string top = pq.top();
            pq.pop();

            dfs(top);

        }
        ans.push_back(src);
    }
    vector<string> findItinerary(vector<vector<string>>& tickets) {
        

        for(auto t:tickets){
            adjList[t[0]].push(t[1]);
        }

        dfs("JFK");
        reverse(ans.begin(),ans.end());
        return ans;
    }
};
