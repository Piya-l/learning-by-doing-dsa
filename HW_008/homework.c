#include <stdio.h>
#include <stdlib.h>

typedef struct {
  int A;
  int B;
} Node;

// TODO: Implement a swap function
void swap(Node *a, Node *b) {}

// TODO: Implement sorting logic
// You can make 4 separate functions or one generic function with mode
void sortNodes(Node arr[], int n, int mode) {
  // Mode 1: A ASC, B ASC
  // Mode 2: A DESC, B DESC
  // Mode 3: B ASC, A ASC
  // Mode 4: B DESC, A DESC
}

void printNodes(const char *label, Node arr[], int n) {
  printf("%s: ", label);
  for (int i = 0; i < n; i++) {
    printf("(%d, %d) ", arr[i].A, arr[i].B);
  }
  printf("\n");
}

int main() {
  int n;
  if (scanf("%d", &n) != 1)
    return 0;

  // Static allocation up to 100 is fine, or dynamic
  Node nodes[100];
  for (int i = 0; i < n; i++) {
    scanf("%d %d", &nodes[i].A, &nodes[i].B);
  }

  // 1. By A ASC
  sortNodes(nodes, n, 1);
  printNodes("By A ASC", nodes, n);

  // 2. By A DESC
  sortNodes(nodes, n, 2);
  printNodes("By A DESC", nodes, n);

  // 3. By B ASC
  sortNodes(nodes, n, 3);
  printNodes("By B ASC", nodes, n);

  // 4. By B DESC
  sortNodes(nodes, n, 4);
  printNodes("By B DESC", nodes, n);

  return 0;
}