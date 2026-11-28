class Solution:
    def nextGreaterElement(self, nums1: list[int], nums2: list[int]) -> list[int]:
        nxt = {}
        stack = []

        for x in nums2:
            while stack and x > stack[-1]:
                nxt[stack.pop()] = x

            stack.append(x)

        return [nxt.get(v, -1) for v in nums1]

        
