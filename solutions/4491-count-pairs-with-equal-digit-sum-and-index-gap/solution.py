class Solution:
    def countPairs(self, nums: list[int], d: int) -> int:
        sums = [sum(map(int, str(abs(x)))) for x in nums]
        freq = defaultdict(int)
        ans = 0
        d = max(1, d)

        for j in range(d, len(nums)):
            freq[sums[j-d]] += 1
            ans += freq[sums[j]]

        return ans
