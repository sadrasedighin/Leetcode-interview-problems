// https://leetcode.com/problems/longest-increasing-subsequence/?envType=study-plan-v2&envId=top-interview-150
class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        vector<int> w; 
        vector<int> v = nums; 
        int n = (int)v.size();
        for (int i= 0; i<n;i++) 
        {
            int pos = lower_bound(w.begin(),w.end(),v[i])-w.begin(); 
            if (pos ==(int)w.size())  w.push_back(v[i]); 
            else w[pos] = v[i];
        }
        return (int)w.size();
    }
};