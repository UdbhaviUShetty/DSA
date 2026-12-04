from bisect import bisect_left ,bisect_right
class Solution(object):
    def searchRange(self, nums, target):
        """
        :type nums: List[int]
        :type target: int
        :rtype: List[int]
        """
        
        first_idx=bisect_left(nums,target)
        if first_idx==len(nums) or nums[first_idx]!=target:
            return (-1,-1)
        else:
            last_idx=bisect_right(nums,target)-1
            return (first_idx,last_idx)
        