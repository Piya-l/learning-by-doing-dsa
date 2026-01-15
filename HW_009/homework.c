#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

int N;
int *board; // board[row] = col means Queen at (row, col)

// TODO: Implement isSafe function
// Check if placing a queen at (r, c) is valid
bool isSafe(int r, int c) { return true; }

// TODO: Implement Backtracking function to find ONE solution
bool solve(int row) {
  if (row == N) {
    // Solution found, print it
    return true;
  }

  // Try all columns
  for (int col = 0; col < N; col++) {
    // if (isSafe(row, col)) {
    //     ...
    // }
  }

  return false;
}

int main() {
  if (scanf("%d", &N) != 1)
    return 0;

  board = (int *)malloc(N * sizeof(int));

  if (solve(0)) {
    // If solve prints inside, we are good.
    // Or cleaner: solve only fills array, main prints.
    // Let's assume solve prints or we have a print function.
  } else {
    printf("No solution\n");
  }

  free(board);
  return 0;
}
