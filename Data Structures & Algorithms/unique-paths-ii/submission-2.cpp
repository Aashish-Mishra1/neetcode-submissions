class Solution {
public:
    int solve(int i,int j,vector<vector<int>>&grid,vector<vector<int>>&dp){
        int rows = grid.size();
        int cols = grid[0].size();
        if(i==rows-1 && j==cols-1) return 1;
        if(i>=rows || j>=cols) return 0;
        if(grid[i][j]==1) return 0;
        if(dp[i][j]!=-1) return dp[i][j];
        int right = solve(i,j+1,grid,dp);
        int down = solve(i+1,j,grid,dp);

        return dp[i][j]=right+down;
    }
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int rows = obstacleGrid.size();
        int cols = obstacleGrid[0].size();
        if(obstacleGrid[0][0]==1 || obstacleGrid[rows-1][cols-1]==1) return 0;
        vector<vector<int>>dp(rows,vector<int>(cols,-1));
        return solve(0,0,obstacleGrid,dp);
    }
};