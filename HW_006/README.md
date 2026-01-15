# Fibonacci Complexity Analysis

The goal of this assignment is to understand the performance difference between **Recursive** and **Iterative** algorithms.

You will implement the Fibonacci sequence $F(n)$ where:
- $F(0) = 0$
- $F(1) = 1$
- $F(n) = F(n-1) + F(n-2)$ for $n > 1$

## Instructions
1.  **Edit `homework.c`**:
    - Implement `fib_recursive(n)` using the mathematical definition directly.
    - Implement `fib_iterative(n)` using a loop (or dynamic programming) to allow calculating larger $N$ instantly.
    - Run the program with large inputs (e.g. $N=40$ or $N=45$) and observe the "Time taken" output.

## Input Format
- A single integer `N`.

## Output Format
- The program should print the $N$-th Fibonacci number.
- (The template automatically prints timing information to `stderr`).

## Example
**Input**:
```text
10
```
**Output**:
```text
55
```
*(Timing info will appear in the console but not affect the output file)*

## Analysis
At the end of `homework.c`, add a comment containing the analysis.
- **Recursive Approach**: Analyze its Time Complexity and Space Complexity.
- **Iterative Approach**: Analyze its Time Complexity and Space Complexity.
- **Comparison**: Why is the recursive version so slow for large $N$ compared to the iterative one?
