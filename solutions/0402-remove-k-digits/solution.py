class Solution:
    def removeKdigits(self, num: str, k: int) -> str:
        stack = []
        for ch in num:
            while stack and k > 0 and ch < stack[-1]:
                stack.pop()
                k -= 1

            stack.append(ch)
        
        result = "".join(stack[:len(stack) - k])
        result = result.lstrip("0")
        return (result or "0")
