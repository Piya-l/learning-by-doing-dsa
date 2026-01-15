# Sorting Structs (Advanced)

**Problem**: Sort a list of `Nodes`, where each node has two integers: `A` and `B`.
This is an upgrade of HW_008 with stricter efficiency requirements.

## Constraints
- **Primary** vs **Secondary** sorting:
    - Same rules as HW_008: Compare Primary, then Secondary.
- **Node Limit**: The number of nodes is up to **3000**.
    - $O(N^2)$ algorithms (Bubble/Selection/Insertion) may be too slow.
    - You MUST use an $O(N \log N)$ algorithm.

## Sorting Modes
1.  **A Ascending**: Sort by `A` (ASC). If `A` is same, sort by `B` (ASC).
2.  **A Descending**: Sort by `A` (DESC). If `A` is same, sort by `B` (DESC).
3.  **B Ascending**: Sort by `B` (ASC). If `B` is same, sort by `A` (ASC).
4.  **B Descending**: Sort by `B` (DESC). If `B` is same, sort by `A` (DESC).

## Input Format
1.  Integer `N` (Number of nodes).
2.  `N` lines, each containing two integers `A` `B`.

## Output Format
Print the list 4 times, one for each mode.
Prefix each line with the mode name.
Format: `(A, B) (A, B) ...`

## Example
**Input**:
```text
3
10 5
10 2
5 9
```

**Output**:
```text
By A ASC: (5, 9) (10, 2) (10, 5)
By A DESC: (10, 5) (10, 2) (5, 9)
By B ASC: (10, 2) (10, 5) (5, 9)
By B DESC: (5, 9) (10, 5) (10, 2)
```

## Instructions
1.  **Edit `homework.c`**:
    - **You must implement sorting by yourself; do not use library sorting functions.**
    - Implement **Merge Sort** OR **Quick Sort**.
    - Implement a **helper function** to swap/compare nodes.
    - Handle the 4 modes strictly as defined.
2.  **Analysis**:
    - At the end of your code, add a comment analyzing the **Time Complexity** of your O(N log N) algorithm.
