import random

# Random grid test case for Min Sum.
N = 5
grid = []
for _ in range(N):
    grid.append([random.randint(0, 9) for _ in range(N)])

global_min = -1
visited = set()

def dfs(r, c, current_sum):
    global global_min
    if global_min != -1 and current_sum >= global_min: return

    if r < 0 or r >= N or c < 0 or c >= N: return
    if (r, c) in visited: return
    
    val = grid[r][c]
    current_sum += val
    
    if r == N - 1 and c == N - 1:
        if global_min == -1 or current_sum < global_min:
            global_min = current_sum
        return
        
    visited.add((r, c))
    
    dfs(r+1, c, current_sum)
    dfs(r-1, c, current_sum)
    dfs(r, c+1, current_sum)
    dfs(r, c-1, current_sum)
    
    visited.remove((r, c))

dfs(0, 0, 0)
if global_min == -1: global_min = 0

# Write Input
with open("HW_006/test_cases/02_random_input.txt", "w") as f:
    f.write(f"{N}\n")
    for row in grid:
        f.write(" ".join(map(str, row)) + "\n")

# Write Expected
with open("HW_006/test_cases/02_random_expected.txt", "w") as f:
    f.write(str(global_min) + "\n")

