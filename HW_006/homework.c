#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// TODO: Implement Recursive Fibonacci
// O(2^n)
long long fib_recursive(int n) {
  return 0; // Replace with your code
}

// TODO: Implement Iterative Fibonacci
// O(n)
long long fib_iterative(int n) {
  return 0; // Replace with your code
}

int main() {
  int n;
  if (scanf("%d", &n) != 1)
    return 0;

  clock_t start, end;
  double time_used;

  // Measure Recursive
  start = clock();
  long long res_rec = fib_recursive(n);
  end = clock();
  time_used = ((double)(end - start)) / CLOCKS_PER_SEC;
  fprintf(stderr, "Recursive Time: %f seconds\n", time_used);

  // Measure Iterative
  start = clock();
  long long res_iter = fib_iterative(n);
  end = clock();
  time_used = ((double)(end - start)) / CLOCKS_PER_SEC;
  fprintf(stderr, "Iterative Time: %f seconds\n", time_used);

  // Verify consistency
  if (res_rec != res_iter) {
    fprintf(stderr,
            "Error: Results do not match! Recursive: %lld, Iterative: %lld\n",
            res_rec, res_iter);
  }

  // Print Result
  printf("%lld\n", res_iter);

  return 0;
}

/**
 * Analysis:
 * Recursive Time Complexity: BigO(...)
 * Recursive Space Complexity: BigO(...)
 *
 * Iterative Time Complexity: BigO(...)
 * Iterative Space Complexity: BigO(...)
 */
