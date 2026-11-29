class Solution:
    def minDeletions(self, s: str) -> int:
        freq = {}
        deletions = 0

        for ch in s:
            freq[ch] = freq.get(ch, 0) + 1

        counts = sorted(freq.values(), reverse=True)
        ceiling = len(s)
        
        for count in counts:
            kept = min(count, ceiling)
            deletions += count - kept
            ceiling = max(kept - 1, 0)

        return deletions
