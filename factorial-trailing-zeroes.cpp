// https://leetcode.com/problems/factorial-trailing-zeroes/?envType=study-plan-v2&envId=top-interview-150

class Solution {
public:
    int trailingZeroes(int n) {
        if (n==0) return 0; 
        int c1=0,c2=0;
        for (int i = 1;i<=n;i++) 
        {
            int n1=i,n2=i; 
            
            while (n1%2==0) 
            {
                //cout<<n1<<endl;
                n1/=2;c1+=1;
            }
            while (n2%5==0) 
            {
                n2/=5;c2+=1;
            }
           
        }
        return min(c1,c2); 
    }
};