class Solution {
public:
    int solve(int i, vector<int>& prices, bool buy, int c,  vector<vector<vector<int>>>& memo){
        if(i >= prices.size()) return 0;
        if(c == 0) return 0;
        int profit = 0;

        if(memo[i][buy][c] != -1) return memo[i][buy][c];

        if(buy){
            int buy = -prices[i] + solve(i+1, prices, false, c, memo);
            int not_buy = solve(i+1, prices, true, c, memo);

            profit = max(buy, not_buy);
        }
        else{
            int sell = prices[i] + solve(i+1, prices, true, c-1, memo);
            int not_sell = solve(i+1, prices, false, c, memo);

            profit = max(sell,not_sell);
        }
        return memo[i][buy][c] = profit;
    }
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
         vector<vector<vector<int>>> memo(
            n, vector<vector<int>>(2, vector<int>(3, -1))
        );
        bool buy = true;
        return solve(0,prices,buy,2,memo);
    }
};