# Efficient Validation: Perfect Square Check

The task is to validate whether a given integer is a perfect square. An integer `n` is a perfect square if there exists an integer `x` such that `x * x = n`. A solution with minimal complexity is required to efficiently determine if a number or a list of numbers are perfect squares.

## Examples

- **Valid perfect squares**: 
  - `n = 16` (`4 * 4 = 16`) => `True`
  - `n = 25` (`5 * 5 = 25`) => `True`
  - `n = 0` (`0 * 0 = 0`) => `True`
  - `n = 1` (`1 * 1 = 1`) => `True`

- **Invalid perfect squares**:
  - `n = 20` => `False`
  - `n = 2` => `False`
  - `n = -4` => `False` (negative numbers are not perfect squares)

## Task

Implement a function to validate if each number in a list of integers is a perfect square.
The input is a sorted list of integers (ascending).
The output should be a list of boolean values indicating whether each number is a perfect square.

**Example**:
Input: `4 7 16 18`
Output: `[True, False, True, False]`

## Instructions

1.  **Edit `homework.c`**:
    - Implement the function `isPerfectSquare(int size, int arr[], bool res_arr[])`.
    - `size`: The number of elements in the input array.
    - `arr[]`: The input array of integers.
    - `res_arr[]`: The boolean array to store results.
    - `main` function is already implemented to handle large inputs and formatting.
    - **Analysis**: At the end of your code, add a comment analyzing the **tight Big O** complexity of your solution for both Time and Space.

2.  **Compile and Run**:
    ```sh
    g++ homework.c -o homework
    python chk_homework.py
    ```

