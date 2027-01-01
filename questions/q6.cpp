
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int maxProfit(vector<int>& prices) {

        int n = prices.size();

        if(n == 0) {
            return 0;
        }

        int buy = -prices[0];
        int sell = 0;
        int cooldown = 0;

        for(int i = 1; i < n; i++) {

            int prevBuy = buy;
            int prevSell = sell;
            int prevCooldown = cooldown;

            buy = max(prevBuy, prevCooldown - prices[i]);

            sell = prevBuy + prices[i];

            cooldown = max(prevCooldown, prevSell);
        }

        return max(sell, cooldown);
    }
};
