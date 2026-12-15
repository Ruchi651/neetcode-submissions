class Solution {
public:
    int dp[100];
    int rec(int n){
        if(n==0) return 1;
        if(dp[n]!=-1)return dp[n];

        int ans = 0;

        if(n-1>=0){
            ans+=rec(n-1);
        }

        if(n-2>=0){
            ans+=rec(n-2);
        }

        return dp[n]=ans;
    }
    int climbStairs(int n) {
        fill(dp, dp + 100, -1);
        return rec(n);
    }
};
