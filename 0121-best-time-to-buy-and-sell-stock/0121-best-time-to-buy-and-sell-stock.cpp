class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int buyStock = INT_MAX;
        int i = 0;
        int profit = 0;
        while(i<prices.size()-1){
            if(prices.at(i)<buyStock){
                buyStock = prices.at(i);
            }
            profit = max(profit,prices.at(i+1)-buyStock);
            i++;
        }
        return profit;
    }
};