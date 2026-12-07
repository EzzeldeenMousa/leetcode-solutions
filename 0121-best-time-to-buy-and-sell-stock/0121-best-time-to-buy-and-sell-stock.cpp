class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int max_profit = 0;
        int buy = prices.front();
        int min_index = 0;

        for(int i = 0; i<prices.size(); i++){
            if(prices[i] <= buy){
                buy = prices[i];
                min_index = i;
            }

            if(prices[i] - buy > max_profit && i > min_index){
                max_profit = prices[i] - buy;
            }    
        }

        return max_profit;
    }
};