class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int buy = 0;

        int maxProfit = 0;

        for(int i=1;i<prices.size();i++){
            if(prices[i]<=prices[buy]){
                buy = i;
            }else{
                maxProfit = max(prices[i]-prices[buy],maxProfit);
            }
        }


        return maxProfit;
    }
};
