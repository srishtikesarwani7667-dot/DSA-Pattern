class Solution {
public:
    int maxProfit(vector<int>& prices) {

        int l = 0;           // l represents the day we buy the stock
        int r = l + 1;       // r represents the day we sell the stock

        int maxdiff = INT_MIN;
        int n = prices.size();

        while (r < n) {

            // If today's price is lower, we found a better day to buy
            if (prices[l] >= prices[r]) {
                l = r;
                r++;
            }
            else {
                // Calculate profit by selling on day r and buying on day l
                int diff = prices[r] - prices[l];

                // Keep track of the maximum profit found so far
                maxdiff = max(maxdiff, diff);
                r++;
            }
        }

        // If no profitable transaction was possible, return 0
        if (maxdiff == INT_MIN) return 0;

        return maxdiff;
    }
};