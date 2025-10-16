// https://leetcode.com/problems/triangle/?envType=study-plan-v2&envId=top-interview-150
class Solution {
public:
    int minimumTotal(vector<vector<int>>& triangle) {
        int dp[300][300]; 
        int n = (int)triangle.size(); 
        for (int i = n-1; i>=0;i--) 
        {
            for (int j = i;j>=0;j--)  
            {
                if (i==n-1) 
                    dp[i][j] = triangle[i][j]; 
                
                else 
                    dp[i][j] = min(dp[i+1][j]+ triangle[i][j],dp[i+1][j+1]+ triangle[i][j]) ;
            }
        }
        return dp[0][0];
    }
};