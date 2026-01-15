# Frequency Counting with Indices

**HW_005**

Extend your program to output both the number of times the specified number appears and the indices at which it appears in the list.

## Input Format
1.  A stream of numbers (space-separated or newlines) constituting the list.
2.  A separator line containing `-`.
3.  Any subsequent integers (until End of File) are **queries**.

## Instructions
1.  **Edit `homework.c`**:
    - Define a `struct Node` for your Linked List.
    - Read input numbers as strings to check for `"-"`.
    - Add numbers to your list.
    - Process queries by traversing the list.
    - For each query, print the frequency and then the list of indices.
    - **Analysis**: At the end of your code, add a comment analyzing the **tight Big O** complexity of your solution for both Time and Space.

2.  **Output Format Example**:

    ```
    Frequency of 10: 2
    Indices: 0, 2
    Frequency of 30: 0
    Indices: (None)
    ```

3.  **Compile and Run**:
    ```sh
    g++ homework.c -o homework
    # Run with file input (piping)
    ./homework < test_cases/01_input.txt
    
    # Verify using script
    python chk_homework.py
    ```
