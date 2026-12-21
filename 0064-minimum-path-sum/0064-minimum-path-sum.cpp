class Solution {
public:
    int solve(int i, int j , vector<vector<int>>& grid, int s, vector<vector<int>> &dp){
        if(i == grid.size()-1 && j == grid[0].size()-1){
            return grid[i][j];
        }
        if(i >= grid.size() || j == grid[0].size()) return INT_MAX;

        if(dp[i][j] != -1) return dp[i][j];

        dp[i][j] = grid[i][j] + min(solve(i+1,j,grid,s+grid[i][j],dp) , solve(i,j+1,grid,s+grid[i][j],dp));
        return dp[i][j];
    }

    int minPathSum(vector<vector<int>>& grid) {
        vector<vector<int>> dp(grid.size(),vector<int>(grid[0].size(),-1));
        return solve(0,0,grid,0,dp);
    }
};