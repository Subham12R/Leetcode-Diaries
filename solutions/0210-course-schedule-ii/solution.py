class Solution(object):
    def findOrder(self, numCourses, prerequisites):
        """
        :type numCourses: int
        :type prerequisites: List[List[int]]
        :rtype: List[int]
        """
        n = numCourses
        adj = [[] for _ in range(n)]
        indegree = [0] * n
        
        ans = []

        for a,b in prerequisites:
            adj[b].append(a)
            indegree[a]+=1

        q = deque()

        for i in range(n):
            if indegree[i] == 0:
                q.append(i)
        
        while q:
            u=q.popleft()
            ans.append(u)

            for v in adj[u]:
                indegree[v] -= 1

                if indegree[v] == 0:
                    q.append(v)

        return ans if len(ans) == n else []
