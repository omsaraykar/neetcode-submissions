class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        
        vector<int> sell(n);
        for (int i = n - 1; i >= 0; i--) {
            if (i == n - 1) sell[i] = prices[i];
            else sell[i] = max(sell[i+1], prices[i]);
        }
        
        int max_profit = 0;
        for (int i = 0; i < n - 1; i++) {
            int profit = sell[i] - prices[i];
            max_profit = max(max_profit, profit);
        }

        return max_profit;
    }
};
