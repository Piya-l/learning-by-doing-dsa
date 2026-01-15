# Frequency Counting

**HW_004**

Given a list of positive integers, implement code to store and manage this list in a way that allows the program to quickly output only the number of times a specified number appears in the list.

## Input Format
1.  A stream of numbers (space-separated or newlines) constituting the list.
2.  A separator line containing `-`.
3.  Any subsequent integers (until End of File) are **queries**. For each query, output the frequency of that number in the list.

## Instructions
1.  **Edit `homework.c`**:
    - Define a `struct Node` for your Linked List.
    - Read input numbers as strings using `scanf("%s", ...)` to check for `"-"`.
    - Convert numbers to `long long` (`atoll`) and add them to your list.
    - Process queries by traversing the list.
    - For each query, print: `Frequency of <query>: <count>`
    - **Analysis**: At the end of your code, add a comment analyzing the **tight Big O** complexity of your solution for both Time and Space.

2.  **Output Format Example**:

    ```
    Frequency of 10: 2
    Frequency of 20: 1
    Frequency of 30: 0
    ```

3.  **Compile and Run**:
    ```sh
    g++ homework.c -o homework
    # Run with file input (piping)
    ./homework < test_cases/01_input.txt
    
    # Verify using script
    python chk_homework.py
    ```
