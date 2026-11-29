class Solution {
public:
    int maxProfit(vector<int>& prices) {
      int n = prices.size();
      vector<vector<int>> dp(n + 1, vector<int> (5, -1e9));
      dp[0][0] = 0;
      for (int i = 1; i <= n; i++) {
        int price = prices[i - 1];
        dp[i][0] = 0;
        for (int j = 1; j <= 4; j++) {
          int change = (j % 2 == 1) ? -price : price;
          dp[i][j] = max(dp[i - 1][j], dp[i - 1][j - 1] + change);
        }
      }  
      return max({dp[n][0], dp[n][2], dp[n][4]});
    }
};