// https://leetcode.com/problems/minimum-path-sum/?envType=study-plan-v2&envId=top-interview-150
class Solution {
public:
    int minPathSum(vector<vector<int>>& grid) {
        int n = (int)grid.size();
        int m = (int)grid[0].size();
        int dp[n][m];
        for (int i = n-1;i>=0;i--)
        {
            for (int j = m-1;j>=0;j--)
            {
                if (i==n-1 and j==m-1) dp[i][j] = grid[i][j];
                else if (i==n-1) dp[i][j] = dp[i][j+1]+grid[i][j];
                else if (j==m-1) dp[i][j] = dp[i+1][j]+grid[i][j]; 
                else dp[i][j] = min(dp[i][j+1]+grid[i][j],dp[i+1][j]+grid[i][j]); 
            }

        }
        return dp[0][0];
    }
};