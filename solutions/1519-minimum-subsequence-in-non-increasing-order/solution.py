class Solution(object):
    def minSubsequence(self, nums):
        """
        :type nums: List[int]
        :rtype: List[int]
        """
        total = sum(nums)
        s = 0
        ans = []
        for num in sorted(nums, reverse=True):
            ans.append(num)
            s += num
            if s > total-s:
                break

        return ans
       
