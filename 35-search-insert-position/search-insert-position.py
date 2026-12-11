class Solution:
    def searchInsert(self, nums: List[int], t: int) -> int:
        a=len(nums)
        low=0
        high=a-1
        while(low<=high):
            mid=low+(high-low)//2
            if(nums[mid]==t):
                return mid
            elif(nums[mid]<=t):
                low=mid+1
            else:
                high=mid-1
        return low
