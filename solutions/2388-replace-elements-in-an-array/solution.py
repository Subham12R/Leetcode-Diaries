class Solution(object):
    def arrayChange(self, nums, operations):
        """
        :type nums: List[int]
        :type operations: List[List[int]]
        :rtype: List[int]
        """
        n = len(nums)
        pos = {}

        for i in range(n):
            pos[nums[i]] = i
       
        for a,b in operations:
            i = pos[a]
            nums[i] = b
            pos[b] = i
            del pos[a]
        return nums
