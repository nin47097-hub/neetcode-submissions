class Solution {
public:
    int maxProfit(vector<int>& prices) {
        bool hold = false;
        vector<vector<int>> dp(prices.size(), vector<int>(2, -1));
        return buys(0, prices, dp, hold);
    }

private:
    int buys(int i, vector<int>& prices, vector<vector<int>>& dp, bool hold) {
        if (i == prices.size()) {
            return 0;
        }
        if (dp[i][hold] != -1) {
            return dp[i][hold];
        }

        if (!hold) {
            int buy = -prices[i] + buys(i + 1, prices, dp, true);
            int skip = buys(i + 1, prices, dp, false);
            return dp[i][hold] = max(buy, skip);
        } else {
            int sell = prices[i] + buys(i + 1, prices, dp, false);
            int keep = buys(i + 1, prices, dp, true);
            return dp[i][hold] = max(sell, keep);
        }
    }
};
