from collections import deque
class Solution:

    def numIslands(self, grid: List[List[str]]) -> int:

        rows=len(grid)
        columns = len(grid[0])
        islands = 0

        def bfs(r, c):
            queue = deque([(r, c)])
            grid[r][c] = "0"

            while queue:
                r, c = queue.popleft()
                for x, y in [(1, 0), (-1, 0), (0, 1), (0, -1)]:

                    newrow, newcolumn = r + x, c + y

                    if 0 <= newrow < rows and 0 <= newcolumn < columns and grid[newrow][newcolumn] == "1":

                        queue.append((newrow, newcolumn))
                        grid[newrow][newcolumn] = "0"

        for r in range(rows)
            for c in range(columns)
                if grid [r][c] == "1"
                    count+=1
                    bfs(r,c)
       #Time complexity: O(MN)
       # Space complexity:
