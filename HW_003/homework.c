#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

// TODO: Implement this function
// Check if each element in 'arr' of length 'size' is a perfect square.
// Store results in 'res_arr' (true for perfect square, false otherwise).
void isPerfectSquare(int size, int arr[], bool res_arr[]) {
  // Write your code here
  for (int i = 0; i < size; i++) {
    res_arr[i] = false; // Default placeholder
  }
}

int main() {
  int capacity = 1000;
  int *nums = (int *)malloc(capacity * sizeof(int));
  int count = 0;
  int val;

  // Read integers from stdin
  while (scanf("%d", &val) != EOF) {
    if (count >= capacity) {
      capacity *= 2;
      nums = (int *)realloc(nums, capacity * sizeof(int));
    }
    nums[count++] = val;
  }

  // Allocate result array
  bool *results = (bool *)malloc(count * sizeof(bool));

  // Call student function
  isPerfectSquare(count, nums, results);

  // Print output in format: [True, False, ...]
  printf("[");
  for (int i = 0; i < count; i++) {
    if (results[i]) {
      printf("True");
    } else {
      printf("False");
    }

    if (i < count - 1) {
      printf(", ");
    }
  }
  printf("]\n");

  // Cleanup
  free(nums);
  free(results);

  return 0;
}

/**
 * Analysis:
 * Time Complexity: BigO( ... )
 * Space Complexity: BigO( ... )
 */
