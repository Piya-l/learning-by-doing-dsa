# BST Traversals (BFS & DFS)

**Problem**: Implement Breadth-First Search (BFS) and Depth-First Search (DFS) on a Binary Search Tree (BST).

> [!NOTE]
> For simplicity, we extend from the previous BST problem to learn BFS and DFS.
> Note that BFS and DFS can apply to other types of trees or graphs.

## Operations
1.  **INSERT** (`i <val>`): Add a value to the BST. **Note:** In this question, duplicates are ignored (only unique values are kept).
2.  **DELETE** (`d <val>`): Remove a value.
3.  **FIND** (`f <val>`): Search for a value.
4.  **PRINT** (`p`): Print Pre/In/Post order traversals.
5.  **BFS** (`b`): Print **Level Order Traversal** using a **Queue**.
6.  **DFS** (`s`): Print **Iterative Preorder Traversal** using a **Stack**.

## Input Format
- READ COMMAND UNTIL EOF.

## Implementation Rules
1.  **Duplicate Handling**: Ignore duplicates.
2.  **DFS (Iterative)**: Use an explicit **Stack**.
    -   Push **Right Child** first, then **Left Child**.
    -   *Result*: Preorder ($N \to L \to R$).
3.  **Formatting**:
    -   Space-separated values.
    -   **NO** trailing spaces.
    -   **NO** extra blank lines.

## Traversal Theory
This assignment highlights the relationship between Data Structures and Tree Traversals.

### 1. BFS (Breadth-First Search) $\leftrightarrow$ Queue (FIFO)
-   **Data Structure**: **Queue** (First-In, First-Out).
-   **Mechanism**:
    1.  Dequeue a node and visit it.
    2.  Enqueue its children (Left then Right) to the *back*.
-   **Result**: **Level Order Traversal**. We finish Level $k$ completely before touching Level $k+1$.

### 2. DFS (Depth-First Search) $\leftrightarrow$ Stack (LIFO)
-   **Data Structure**: **Stack** (Last-In, First-Out).
-   **Mechanism**:
    1.  Pop a node and visit it.
    2.  Push its children to the *top*.
-   **Result**: This simple "Pop-Visit-Push" loop produces **Preorder Traversal** ($Root \to Left \to Right$).
    -   *Crucial Detail*: To visit **Left** first, we must push **Right** first (so Left ends up on top).

### 3. Why Preorder for Iterative DFS?
-   **Preorder** is the only traversal that maps 1-to-1 with a simple Stack loop (similar to BFS Queue loop).
-   **Inorder** and **Postorder** are more complex to implement iteratively.
-   Therefore, when we say "Iterative DFS" in this context, we imply **Preorder**.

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
b
s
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
BFS: 20 10 30 5 15 40 7
DFS: 20 10 5 7 15 30 40
Found 15
Not Found 99
Preorder: 30 10 5 7 15 40
Inorder: 5 7 10 15 30 40
Postorder: 7 5 15 10 40 30
```

## Instructions
1.  **Edit `homework.c`**:
    -   **(OLD)** Implement standard BST operations (`insert`, `delete`, `search`).
    -   **(OLD)** Implement **recursive** traversals (`pre`, `in`, `post`).
    -   **(NEW)** Implement **iterative** `BFS` using a Queue.
    -   **(NEW)** Implement **iterative** `DFS` using a Stack.
2.  **Analysis**:
    -   Compare the output of your `Preorder` and `DFS`.
    -   At the bottom of your code (as a comment), explain the relationship between them.
