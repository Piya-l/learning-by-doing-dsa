#include <stdio.h>
#include <stdlib.h>

typedef struct {
  int value;
  int weight;
} Item;

// Utility function to find max of two integers
int max(int a, int b) { return (a > b) ? a : b; }

// TODO: Implement recursive knapsack
int knapsack(Item items[], int n, int capacity, int mode) {
  // Base Case
  if (n == 0 || capacity == 0)
    return 0;

  // Logic:
  // If we are optimizing for Value (Mode 1):
  //   Cost is Weight, Gain is Value.
  // If we are optimizing for Weight (Mode 2):
  //   Cost is Value, Gain is Weight.

  return 0;
}

int main() {
  Item items[200];
  int n = 0;

  // 1. Read Items until "-"
  // Input format: Value Weight
  char buffer[100];
  while (scanf("%s", buffer) == 1) {
    if (buffer[0] == '-') {
      break; // End of item list
    }
    // If not '-', we expect the second integer (Weight)
    int val = atoi(buffer);
    int wt;
    if (scanf("%d", &wt) != 1)
      break;

    items[n].value = val;
    items[n].weight = wt;
    n++;
    if (n >= 200)
      break; // Limit
  }

  // 2. Read Queries
  // Format: Type Limit (e.g., V 50)
  char type;
  int limit;
  while (scanf(" %c %d", &type, &limit) == 2) {
    if (type == 'V') {
      // Max Value, Weight <= Limit
      printf("%d\n", knapsack(items, n, limit, 1));
    } else if (type == 'W') {
      // Max Weight, Value <= Limit
      printf("%d\n", knapsack(items, n, limit, 2));
    }
  }

  return 0;
}

/**
 * Analysis:
 * Time Complexity (Recursive): BigO( ... )
 * Space Complexity: BigO( ... )
 */
