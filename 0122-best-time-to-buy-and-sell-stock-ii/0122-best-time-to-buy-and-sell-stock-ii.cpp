class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int notHolding = 0;
        int holding = -prices[0];
        for (int i = 1; i < prices.size(); i++) {
            int newNotHolding = max(notHolding, holding + prices[i]);
            int newHolding = max(holding, notHolding - prices[i]);
            notHolding = newNotHolding;
            holding = newHolding;
        }

        return notHolding;
    }
};