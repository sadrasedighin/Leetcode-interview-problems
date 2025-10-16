// https://leetcode.com/problems/interleaving-string/?envType=study-plan-v2&envId=top-interview-150
class Solution {
public:
    bool isInterleave(string s1, string s2, string s3) {
        int n = (int)s1.size(),m = (int)s2.size(),w = (int)s3.size(); 
        if (n+m!=w) return false ;
        int dp[n+1][m+1][w+1];
        for (int i = 0 ;i<=n;i++) 
        {
            for (int j= 0;j<=m;j++) 
            {
                for (int k = 0; k<=w;k++) 
                {
                    if (k==0) dp[i][j][k] = 1; 
                    else if (i==0 and j==0) dp[i][j][k] = 0; 
                    else 
                    {
                        dp[i][j][k] = 0; 
                        if (i!=0 and s1[i-1]==s3[k-1]) 
                            dp[i][j][k] = (dp[i][j][k]|dp[i-1][j][k-1]); 
                        if (j!=0 and s2[j-1]==s3[k-1]) 
                            dp[i][j][k] = (dp[i][j][k]|dp[i][j-1][k-1]);
                    }
                }
                
            }
        }
        if (dp[n][m][w]==1) return true; 
        return false;
    }
};