// https://leetcode.com/problems/coin-change/?envType=study-plan-v2&envId=top-interview-150
class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        long long mx = 10000+10;
        long long n = (int)coins.size() ;
        long long inf = 1e10;
        long long dp[mx];
        dp[0] = 0; 
        for (int i= 1; i<mx;i++) 
        {
            dp[i] = inf;
            for (int j = 0; j<n;j++)
            {
                if (coins[j]>i) continue; 
                dp[i] = min(dp[i], dp[i-coins[j]]+1); 
            }
        }
        if (dp[amount]>=inf) return -1;
        return dp[amount];
    }
};