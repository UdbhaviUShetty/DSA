class Solution {
public:
    int divide(int dividend, int divisor) {
    if(dividend==INT_MIN && divisor==-1)
    {
       return INT_MAX;
    }
 
    
    bool sign=true;
    if(dividend<0 && divisor>0)
        sign=false;
    if(dividend>0 && divisor<0)
        sign=false;
    long long n=abs((long long)dividend);
    long long d=abs((long long)divisor);
    int i=0;
    long long ans=0;
    while(n>=d)
    {
        while(n>=(d<<(i+1)))
        {
            i++;
           
        }
    ans=ans+(1LL<<i);
    n=n-(d<<i);
    i=0;
    }
    

    if(ans>(1LL<<31))
    {
        if(sign==true)
            return INT_MAX;
        else
            return INT_MIN;
    }
    if(sign==false)
        ans=-ans;

    return ans;
        
    
        
    }
};