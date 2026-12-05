#include <vector>
#include <algorithm>

class Solution {
public:
    int maxProfit(std::vector<int>& prices) {
        int n = prices.size();
        int profit = 0;
        int prev_min = prices[0];
        for (int i = 1; i < n; i++) {
            profit = std::max(profit, prices[i] - prev_min);
            prev_min = std::min(prev_min, prices[i]);
        }
        return profit;
    }
};
