// https://leetcode.com/problems/longest-palindromic-substring/?envType=study-plan-v2&envId=top-interview-150
class Solution {
public:
    string longestPalindrome(string s) {
        int n = (int)s.size(); 
        int dp[n][n]; 
        for (int i = n-1;i>=0;i--) 
        {
            for (int j = n-1;j>=0;j--) 
            {
                if (j<=i) dp[i][j] = 1; 
                else 
                {
                    if (s[i]!=s[j]) dp[i][j] = 0; 
                    else dp[i][j] = dp[i+1][j-1];
                }
                //cout<<i<<" "<<j<<" "<<dp[i][j]<<"\n"; 
            }
            //cout<<endl;
        }

        int ans = 0; 
        for (int i= 0; i<n;i++) 
        {
            for (int j= i; j<n;j++) 
            {
                if (dp[i][j]) ans = max(ans,max(0,j-i+1));
            }
        }
        string res; 
        for (int i= 0; i<n;i++) 
        {
        	string p;
        	for (int j = i; j<n;j++) 
        	{
        		p+=s[j];
        		if (dp[i][j] and j-i+1==ans) 
        		{
        			res = p; 
        			break;
				}
			}
		}
        return res;
    }
};