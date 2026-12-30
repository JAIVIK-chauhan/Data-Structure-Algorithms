class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        vector<int> t(n,0);

        if(n == 0 || n == 1) return 0;

        t[0] = 0;
        t[1] = max(0, prices[1] - prices[0]);

        for(int i = 2 ; i < n ; i++){
            t[i] = t[i-1];

            for(int j = 0 ; j <= i-1 ; j++){
                int tp = prices[i] - prices[j];

                int pp = j >= 2 ? t[j-2] : 0;
                t[i] = max(t[i],tp+pp);
            }
        }
        return t[n-1];
    }
};