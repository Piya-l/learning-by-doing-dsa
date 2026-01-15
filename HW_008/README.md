# Sorting Structs

**Problem**: Sort a list of `Nodes`, where each node has two integers: `A` and `B`.
You must verify your sorting logic by outputting the sorted list in **4 specific ways**.

## Constraints
- **Primary** vs **Secondary** sorting:
    - When sorting by a primary key (e.g., `A`), if two nodes have the **same** primary key, you must compare them using the **secondary** key.
    - If both keys are equal, their relative order does not matter.
- **Node Limit**: The number of nodes is limited to **500**.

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
    - Define a `struct` for Node.
    - **You must implement sorting by yourself; do not use library sorting functions.**
    - Implement one of the following sorting algorithms: **Bubble Sort**, **Insertion Sort**, or **Selection Sort**.
    - Implement a **helper function** to swap two nodes.
    - Handle the 4 modes strictly as defined.
2.  **Analysis**:
    - At the end of your code, add a comment analyzing the **Time Complexity** of your chosen sorting algorithm.