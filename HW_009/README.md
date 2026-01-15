# 8 Queens (N-Queens) Problem

**Problem**: Write a program to solve the **N-Queens Problem**.
The goal is to place $N$ queens on an $N \times N$ chessboard such that no two queens attack each other.

Queens attack:
- In the same row.
- In the same column.
- Diagonally.

## Constraints
- Use **Recursive Backtracking**.
- You need to find **one** valid solution (the first one found by standard depth-first search).

## Input Format
- A single integer `N` (e.g., 8).
- Assume $1 \le N \le 15$.

## Output Format
- Print the $N \times N$ grid.
- Use `Q` for a queen and `.` for an empty space.
- If no solution exists, print "No solution".

## Example 1
**Input**:
```text
4
```
**Output**:
```text
. Q . . 
. . . Q 
Q . . . 
. . Q . 
```
*(Note: There may be multiple solutions. Print the first one found if you try columns 0 to N-1 in order).*

## Example 2
**Input**:
```text
8
```
**Output**:
```text
Q . . . . . . . 
. . . . Q . . . 
. . . . . . . Q 
. . . . . Q . . 
. . Q . . . . . 
. . . . . . Q . 
. Q . . . . . . 
. . . Q . . . . 
```

## Instructions
1.  **Edit `homework.c`**:
    - Implement a backtracking function `solve(row)`.
    - Use a helper function `isSafe(row, col)` to check conflicts.
    - Base case: If all queens are placed, print the board and exit (or return true).
2.  **Analysis**:
    - At the end of your code, add a comment analyzing the **Time Complexity** of the N-Queens backtracking algorithm.
