class Solution:
    def mostCompetitive(self, nums: list[int], k: int) -> list[int]:
        n = len(nums)
        stack = []
        for i, ch in enumerate(nums):
            while stack and ch < stack[-1] and (len(stack) - 1) + (n - i) >= k:
                stack.pop()
            if len(stack) < k:
                stack.append(ch)
        return stack
