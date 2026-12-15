class Solution {
public:
    int dp[101];
    int rec(int i,vector<int>& cost){
        if(i==cost.size())return 0;

        if(dp[i]!=-1)return dp[i];

        int ans = 1e9;

        if(i+1<=cost.size()){
            ans = min(ans,cost[i]+rec(i+1,cost));
        }
        if(i+2<=cost.size()){
            ans = min(ans,cost[i]+rec(i+2,cost));
        }

        return dp[i]=ans;
    }
    int minCostClimbingStairs(vector<int>& cost) {
        fill(dp,dp+101,-1);
        return min(rec(0,cost),rec(1,cost));
    }
};
