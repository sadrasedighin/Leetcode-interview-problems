// https://leetcode.com/problems/word-break/?envType=study-plan-v2&envId=top-interview-150
class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        int n = (int)s.size(); 
        int dp[n+1]; 
        dp[0] = 1; 
        for (int i = 0; i<n;i++) 
        {
            string p;
            dp[i+1] = 0;
            for (int j = i;j>=0;j--) 
            {
                if (dp[i+1]==1) break;
                p+=s[j]; 
                reverse(p.begin(),p.end());
                cout<<p<<'-'; 
                if (find(wordDict.begin(),wordDict.end(),p)!=wordDict.end()) 
                    dp[i+1] = dp[j];
                reverse(p.begin(),p.end());
            }
        }
        for (int i = 0; i<=n;i++) cout<<dp[i]<<' '; 
        cout<<endl;
        if (dp[n]) return true; 
        else return false;
    }
};