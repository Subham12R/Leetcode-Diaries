class Solution:
    def balancedSplits(self, s: str, queries: list[str]) -> list[int]:
        n = len(s)
        first = [n] * 26
        last = [-1] * 26

        for i, c in enumerate(s):
            x = ord(c) - ord('a')
            first[x] = min(first[x], i)
            last[x] = i

        cache = {}
        ans = []

        for q in queries:
            if q in cache:
                ans.append(cache[q])
                continue

            l = ord(q[0]) - ord('a')
            r = ord(q[1]) - ord('a')

            events = []

            for c in range(l, r + 1):
                if last[c] != -1:
                    events.append(first[c])
                    events.append(last[c])

            events.sort()

            m = len(events) // 2
            res = -1

            if n >= 2:
                if m == 0:
                    res = 0
                elif events[m - 1] < events[m]:
                    if events[m - 1] < n - 1:
                        res = events[m - 1]

            cache[q] = res
            ans.append(res)

        return ans
