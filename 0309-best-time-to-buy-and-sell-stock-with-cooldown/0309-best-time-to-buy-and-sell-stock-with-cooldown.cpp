class Solution {
public:
    int solve(int day, vector<int>& prices, bool buy, int n, vector<vector<int>>& memo){
        if(day >= n) return 0;

        if(memo[day][buy] != -1) return memo[day][buy];
        int profit = 0;

        if(buy){
            int take = solve(day+1,prices,false,n, memo) - prices[day];

            int not_take = solve(day+1, prices, true, n, memo);

            profit = max({profit, take , not_take});
        }
        else{
            int sell = prices[day] + solve(day+2, prices, true, n, memo);

            int not_sell = solve(day+1, prices, false, n, memo);

            profit = max({profit, sell, not_sell});
        }
        return memo[day][buy] = profit;
    }
    
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        // vector<int> t(n,0);

        // if(n == 0 || n == 1) return 0;

        // t[0] = 0;
        // t[1] = max(0, prices[1] - prices[0]);

        // for(int i = 2 ; i < n ; i++){
        //     t[i] = t[i-1];

        //     for(int j = 0 ; j <= i-1 ; j++){
        //         int tp = prices[i] - prices[j];

        //         int pp = j >= 2 ? t[j-2] : 0;
        //         t[i] = max(t[i],tp+pp);
        //     }
        // }
        // return t[n-1];

        bool buy = true;
        vector<vector<int>> memo(n+1, vector<int>(2,-1));
        return solve(0,prices,buy,n, memo);
    }
};