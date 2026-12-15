class DisjointSet{
    vector<int> par;
    vector<int> rnk;
    public:
      DisjointSet(int n){
         par.resize(n+1);
         rnk.assign(n+1,0);
         for(int i=1;i<=n;i++){
            par[i]=i;

         }
      }

      int findParent(int a){
        if(par[a]==a)return a;

        return par[a] = findParent(par[a]);
      }

      bool unionByRank(int a,int b){
        int parA = findParent(a);
        int parB = findParent(b);

        if(parA == parB) return false;
        else{
            if(rnk[parA]>rnk[parB]){
                par[parB] = parA;
            }else if(rnk[parA] < rnk[parB]){
                par[parA] = parB;
            }else{
                par[parB] = parA;
                rnk[parA]++;
            }
        }
        return true;
      }
      

};
class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size();
        DisjointSet dsu(n);

        for(auto e:edges){
            if(!dsu.unionByRank(e[0],e[1])) return e;
        }

        return {};
    }
};
