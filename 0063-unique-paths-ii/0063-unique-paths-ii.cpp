class Solution {
public:
    int c = 0;

    int solve(int i, int j, vector<vector<int>>& arr, vector<vector<int>> &dp){
        if(i == arr.size()-1 && j == arr[0].size()-1){
            
            return 1;
        }

        if(i >= arr.size() ||  j >= arr[0].size()) return 0;

        if(arr[i][j] == 1) return 0;

        if(dp[i][j] != -1) return dp[i][j];
        
        return dp[i][j] = solve(i+1,j,arr,dp) + solve(i,j+1,arr,dp);
        
    }
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int m =  obstacleGrid.size()-1;
        int n = obstacleGrid[0].size()-1;
        if(obstacleGrid[m][n] == 1)
            return 0;
        vector<vector<int>> dp(m+1,vector<int>(n+1,-1));
        return solve(0,0,obstacleGrid,dp);
    }
};