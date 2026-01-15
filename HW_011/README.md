# Recursive Knapsack Problem (Dual Optimization)

**Problem**: You are given `N` items, each with a `Value` and a `Weight`. You have a knapsack with a maximum capacity `C`.

You need to solve TWO optimization problems:
1.  **Maximize Value**: Find the max total value such that total weight $\le C$.
2.  **Maximize Weight**: Find the max total weight such that total value $\le C$. (Treating 'Value' as the limiting capacity constraint in this second case).

**Note**: This is a classic **Recursive** optimization problem.

## Constraints
- $1 \le N \le 20$
- Weights and Values are positive integers.

## Input Format
1.  **Item List**: Each line contains `Value` `Weight`.
2.  **Separator**: A single line containing `-`.
3.  **Queries**: Each subsequent line contains a query type and a limit:
    -   `V <Capacity>`: Maximize **Value** with Weight $\le$ `<Capacity>`.
    -   `W <Limit>`: Maximize **Weight** with Value $\le$ `<Limit>`.

## Output Format
- For each query, print the maximum result on a new line.

## Example 1 (Mixed Queries)
**Input**:
```text
60 10
100 20
120 30
-
V 50
W 100
V 30
W 200
V 10
```
**Output**:
```text
220
20
160
40
60
```

### Example 2 (Complex)
**Input**:
```text
55 40
82 21
43 9
100 13
17 15
50 10
34 33
79 21
-
V 204
W 601
```
**Output**:
```text
460
162
```

## Instructions
1.  **Edit `homework.c`**:
    -   **Do not modify the `main` function's parsing logic**. The template handles reading the Item List, Separator, and Queries for you.
    -   **Implement the `knapsack` function**:
        -   Implement the recursive logic for Mode 1 (Max Value) and Mode 2 (Max Weight).
        -   Hint: Swapping `value` and `weight` logic based on `mode` allows reusing the same code structure.
2.  **Analysis**:
    -   At the end of your code, add a comment analyzing the **Time Complexity** of your recursive solution in terms of N.
