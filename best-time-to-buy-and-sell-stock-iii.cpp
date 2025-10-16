// https://leetcode.com/problems/best-time-to-buy-and-sell-stock-iii/description/?envType=study-plan-v2&envId=top-interview-150
class Solution {
public:
    int maxProfit(vector<int>& a) {
        //vector<int> a = prices; 
        int n = (int)a.size(); 
        int dp[n+1]; 
        int mx[n+1]; 
        mx[n] = a[n-1]; 
        dp[n] = 0; 
        for (int i= n-1;i>=1;i--) 
        {
            mx[i] = max(mx[i+1],a[i-1]);
            dp[i] = max(dp[i+1],mx[i]-a[i-1]);
        }
        int mn = a[0],ans = 0;
        //for (int i = 0;i<=n;i++) cout<<dp[i]<<" ";
        //cout<<endl; 
        for (int i = 0; i<n;i++) 
        {
            mn = min(mn,a[i]);
            //cout<<a[i]<<" "<<mn<<" "<<dp[i+1]<<endl;  
            ans = max(ans,a[i]-mn + dp[i+1]); 
        }
        return ans;
    }
};