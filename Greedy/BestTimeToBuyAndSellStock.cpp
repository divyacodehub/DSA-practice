// LeetCode 121 - Best Time to Buy and Sell Stock

// Approach: Greedy + Array (Track Minimum Price)

// Time: O(n)

// Space: O(1)




class Solution {
public:
    int maxProfit(vector<int>& prices) {
       int minPrice = INT_MAX;
       int maxProfit = 0;

       for (int i = 0; i < prices.size(); i++){
        minPrice = min(minPrice, prices[i]);

        int profit = prices[i] - minPrice;

        maxProfit = max(profit, maxProfit);
       }
       return maxProfit;
    }
};