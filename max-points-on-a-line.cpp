// https://leetcode.com/problems/max-points-on-a-line/description/?envType=study-plan-v2&envId=top-interview-150
class Solution {
public:
    int maxPoints(vector<vector<int>>& points) {
    	int n = (int)points.size(); 
    	int ans= 1; 
    	
    	for (int i = 0; i<n-1;i++) 
    	{
    		for (int j = i+1;j<n;j++) 
    		{
    			int c = 0; 
    			for (int k = 0;k<n;k++) 
    			{
    				if (k==i or k==j) continue; 
    				int m1 = (points[k][1]-points[i][1]);
	    			int m2 = (points[k][0]-points[i][0]); 
	    			//cout<<m1<<" "<<m2<<" "<<k<<" "<<i<<" "<<j<<endl;
	    			int g = __gcd(m1,m2); 
	    			m1/=g;m2/=g; 
	    			int m3 = (points[k][1]-points[j][1]);
	    			int m4 = (points[k][0]-points[j][0]); 
	    			g = __gcd(m3,m4); 
	    			
	    			m3/=g;m4/=g;
	    			if (m1==m3 and m2==m4) c+=1;
				}
				ans = max(ans,c+2); 
			}
		}
		return ans; 
    }
};