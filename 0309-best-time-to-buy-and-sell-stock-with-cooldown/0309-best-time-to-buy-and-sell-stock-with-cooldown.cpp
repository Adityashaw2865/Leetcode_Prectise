
class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();

        int buy = -prices[0];
        int sell = 0;
        int cool = 0;

        for(int i = 1; i < n; i++) {
            int prevBuy = buy;
            int prevSell = sell;
            int prevCool = cool;

            buy = max(prevBuy, prevCool - prices[i]);

            sell = prevBuy + prices[i];

            cool = max(prevCool, prevSell);
        }

        return max(sell, cool);
    }
};
