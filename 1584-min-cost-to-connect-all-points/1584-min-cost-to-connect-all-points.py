import heapq

class Solution:
    def minCostConnectPoints(self, points: List[List[int]]) -> int:
        n = len(points)

        pq = []
        heapq.heappush(pq, (0, 0))

        vis = [0] * n
        total = 0

        while pq:
            wt, node = heapq.heappop(pq)

            if vis[node]:
                continue

            vis[node] = 1
            total += wt

            for i in range(n):
                if not vis[i]:
                    dist = (abs(points[node][0] - points[i][0]) +
                            abs(points[node][1] - points[i][1]))

                    heapq.heappush(pq, (dist, i))

        return total