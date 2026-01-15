# Binary Search Tree (BST) Operations

**Problem**: Implement a Binary Search Tree (BST) with all standard operations.

## Operations
1.  **INSERT** (`i <val>`): Add a value to the BST.
2.  **DELETE** (`d <val>`): Remove a value.
3.  **FIND** (`f <val>`): Search for a value.
4.  **PRINT** (`p`): Print Pre/In/Post order traversals.

## Input Format
- READ COMMAND UNTIL EOF.

## Implementation Rules
1.  **Duplicates**: The difference detail can make tree look differently, for this problem, duplicate we ignore them to make sure you are implement in the same way. If a value already exists in the tree, do nothing.
2.  **Formatting**:
    -   Print values space-separated.
    -   **NO** trailing spaces after the last value.
    -   **NO** extra blank lines between outputs.

## Example
**Input (Sequence of commands)**:
```text
i 20
i 10
i 30
i 5
i 15
i 40
i 7
p
f 15
f 99
d 20
p
```

**Output**:
```text
Preorder: 20 10 5 7 15 30 40
Inorder: 5 7 10 15 20 30 40
Postorder: 7 5 15 10 40 30 20
Found 15
Not Found 99
Preorder: 30 10 5 7 15 40
Inorder: 5 7 10 15 30 40
Postorder: 7 5 15 10 40 30
```
*(Note: Output values are space-separated with NO trailing spaces)*

## Instructions
1.  **Edit `homework.c`**:
    -   Implement standard BST operations.
    -   Follow the **Implementation Rules** above precisely.
    -   Ensure `print` functions match the required format.
2.  **Analysis**:
    -   At the end of your code, add a comment analyzing the **Time Complexity** of Insert, Delete, and Search operations in a BST (Best vs Worst case).
