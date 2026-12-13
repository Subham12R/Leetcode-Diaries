class Solution:
    def longestGoodSubsequence(self, nums: list[int]) -> int:
        if not nums:
            return 0

        low, high = min(nums), max(nums)
        limit = high - low

        isPrime = bytearray(b'\x01') * (limit + 1)
        isPrime[0] = 0

        if limit >= 1:
            isPrime[1] = 0

        for p in range(2, isqrt(limit) + 1):
            if isPrime[p]:
                isPrime[p*p::p] = b'\x00' * (
                    (limit - p*p) // p + 1
                )

        primes = [p for p in range(2, limit + 1) if isPrime[p]]

        dp = {}
        ans = 0

        for x in nums:
            best = 1

            if len(dp) <= len(primes):
                for y, length in dp.items():
                    if isPrime[abs(x - y)]:
                        best = max(best, length + 1)
            else:
                for p in primes:
                    if x - p >= low:
                        best = max(best, dp.get(x - p, 0) + 1)

                    if x + p <= high:
                        best = max(best, dp.get(x + p, 0) + 1)

            dp[x] = max(dp.get(x, 0), best)
            ans = max(ans, dp[x])

        return ans
