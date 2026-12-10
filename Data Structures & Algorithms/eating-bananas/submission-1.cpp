class Solution {
public:
    bool check(int k,vector<int>& piles, int h){
        int hrs=0;
        for(int n:piles){
           hrs+=((n+k-1)/k);
           if (hrs > h) return false;
        }

        return hrs<=h;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int lo = 1;

        int hi = 0;
        int ans = -1;

        for(auto n:piles){
            hi = max(hi,n);
        }

        while(lo<=hi){
            int mid = lo + (hi-lo)/2;

            if(check(mid,piles,h)){
                ans = mid;
                hi = mid-1;
            }else{
                lo = mid+1;
            }
        }

        return ans;
    }
};
