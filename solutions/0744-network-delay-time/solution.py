class Solution(object):
    def networkDelayTime(self, times, n, k):
        """
        :type times: List[List[int]]
        :type n: int
        :type k: int
        :rtype: int
        """

        adj = [[] for _ in range(n + 1)]
        for u, v, w in times:
            adj[u].append((v, w))

        def dijkstra(n, src, adj):

            dp = [float('inf')] * (n+1)
            dp[src] = 0

            pq = [(0,src)]

            while pq:
                d, u = heapq.heappop(pq)
                if d > dp[u]:
                    continue
                
                for v, w in adj[u]:
                    if d + w < dp[v]:
                        dp[v] = d+w
                        heapq.heappush(pq, (dp[v], v))

            return dp

        dp = dijkstra(n, k, adj)

        ans = max(dp[1:])

        return ans if ans != float('inf') else -1
