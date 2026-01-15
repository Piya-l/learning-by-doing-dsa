#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// TODO: Define your Linked List Node structure here
// typedef struct Node { ... } Node;

int main() {
  char buffer[100];
  long long val;

  // TODO: Initialize your list

  // Read input until "-"
  while (scanf("%s", buffer) != EOF) {
    if (strcmp(buffer, "-") == 0)
      break;
    long long num = atoll(buffer);

    // TODO: Add 'num' to your linked list
  }

  // Read queries until EOF
  while (scanf("%lld", &val) != EOF) {
    // TODO: Count frequency and find indices of 'val' in list
    // printf("Frequency of %lld: %d\n", val, count);
    // printf("Indices: ...\n");
  }

  // TODO: Free memory

  return 0;
}

/**
 * Analysis:
 * Time Complexity:
 *   - Insertion: BigO( ... )
 *   - Query: BigO( ... )
 *
 * Space Complexity: BigO( ... )
 */
