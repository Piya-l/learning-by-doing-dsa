# HW_006: Min Path Sum (Backtracking)

Given an `N x N` grid of integers (0-9), find the path from **(0, 0)** to **(N-1, N-1)** that produces the **Minimum Sum**.
- You can move **Up**, **Down**, **Left**, or **Right**.
- **Constraint**: You cannot visit the same cell twice in a single path.
- **0** is a valid value and **can** be traversed.

**Concept**: Recursion with Backtracking.

## Input Format
1.  Integer `N` (Grid Size).
2.  `N` lines representing the grid rows.

## Output Format
- A single integer: The Minimum Sum of the path.
- If no path exists, output `-1` (though with the given constraints, a path usually exists if N > 0).

## Examples

### Example 1
**Input**:
```text
3
1 1 1
9 9 1
9 9 1
```
**Output**:
```text
5
```
*Explanation*: Path: `(0,0)[1] -> (0,1)[1] -> (0,2)[1] -> (1,2)[1] -> (2,2)[1]`. Sum = 5.

### Example 2
**Input**:
```text
3
0 5 9
1 5 9
1 1 0
```
**Output**:
```text
3
```
*Explanation*: Path: `(0,0)[0] -> (1,0)[1] -> (2,0)[1] -> (2,1)[1] -> (2,2)[0]`. Sum = 3.

### Example 3
**Input**:
```text
4
0 9 9 9
1 0 9 9
9 1 0 9
9 9 1 0
```
**Output**:
```text
3
```
*Explanation*: Path: `(0,0)->(1,0)->(1,1)->(2,1)->(2,2)->(3,2)->(3,3)`. Sum = 3.


## Instructions
1.  **Edit `homework.c`**:
    - Read `N` and the grid.
    - Implement a `recursive` function `solve(r, c)`:
        - Base case: `(r, c) == (N-1, N-1)`. Check if current sum is less than global min.
        - Mark current cell as visited.
        - Try all 4 directions.
        - Unmark current cell (Backtrack).
    - **Analysis**: At the end of your code, add a comment analyzing the **tight Big O** complexity of your solution for both Time and Space.
