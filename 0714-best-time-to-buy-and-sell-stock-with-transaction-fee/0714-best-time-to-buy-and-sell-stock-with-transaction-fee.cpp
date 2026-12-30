class Solution {
public:
    int solve(int day, vector<int>& prices, bool buy, int fee, vector<vector<int>>& memo){
        if(day >= prices.size()) return 0;

        if(memo[day][buy] != -1) return memo[day][buy];

        int profit = 0;

        if(buy){
            int take = solve(day+1, prices, false, fee, memo) - prices[day];
            int not_take = solve(day+1,prices, true, fee, memo);

            profit = max(take, not_take);
        }
        else{
            int sell = prices[day] + solve(day+1 , prices, true, fee, memo) - fee;

            int not_sell = solve(day+1, prices, false, fee, memo);

            profit = max(sell, not_sell);
        }
        return memo[day][buy] = profit;
    }
    int maxProfit(vector<int>& prices, int fee) {
        int n = prices.size();
        bool buy = true;
        vector<vector<int>> memo(n+1,vector<int>(2,-1));

        return solve(0,prices,buy,fee,memo);
    }
};