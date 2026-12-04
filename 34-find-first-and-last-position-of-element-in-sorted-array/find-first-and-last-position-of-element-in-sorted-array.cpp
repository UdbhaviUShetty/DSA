class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {

        int first_idx=lower_bound(nums.begin(),nums.end(),target)-nums.begin();

        if(first_idx==nums.size() || nums[first_idx]!=target)
            return {-1,-1};
        
        int last_idx=upper_bound(nums.begin(),nums.end(),target)-nums.begin()-1;
        return {first_idx,last_idx};
        
    }
};