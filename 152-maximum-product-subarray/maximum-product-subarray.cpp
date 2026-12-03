#include<algorithm>
class Solution {
public:
    int maxProduct(vector<int>& nums) {
        

        int ans=nums[0];
        int left=1,right=1;
        for(int i=0;i<nums.size();i++)
        {
            if(left==0)
                left=1;
            if(right==0)
                right=1;
            left=left*nums[i];
            right=right*nums[nums.size()-1-i];
            ans=max({left,right,ans});
        }
        return ans;
    }
};