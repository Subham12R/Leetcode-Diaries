class Solution(object):
    def deleteAndEarn(self, nums):
        """
        :type nums: List[int]
        :rtype: int
        """
        points = [0] * (max(nums)+1)

        n = len(points)
        for num in nums:
            points[num] += num

        dp = [0] * n
        for i in range(n):
            if i == 0:
                dp[i] = points[i]
            elif i == 1:
                dp[i] = max(points[0], points[1])
            else:
                dp[i] = max(dp[i-1], points[i] + dp[i-2])
            
        return dp[-1] if n else 0
