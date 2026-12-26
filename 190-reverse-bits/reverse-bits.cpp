class Solution {
public:
    int reverseBits(int n) {
    int ans=0;
    string binary;
    for(int i=0;i<32;i++)
    {
        int x=n%2+'0';
        binary.push_back(x);
        n=n/2;
    }
    for(int i=0;i<32;i++)
    {
        if(binary[i]=='1')
            ans=ans+pow(2,(binary.size()-1)-i);
    }
    return ans;
        
    }
};