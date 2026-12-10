class Solution(object):
    def findRedundantConnection(self, edges):
        """
        :type edges: List[List[int]]
        :rtype: List[int]
        """
        n = len(edges)
        parent = list(range(n+1))

        def find(x):
            if parent[x] != x:
                parent[x] = find(parent[x])

            return parent[x]

        def union(a, b):
            parent[find(a)] = find(b)

        for a,b in edges:
            if find(a) == find(b):
                return [a,b]
            else:
                union(a, b)
