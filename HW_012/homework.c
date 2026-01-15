#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
  int data;
  struct Node *left;
  struct Node *right;
} Node;

// TODO: Implement insert
Node *insert(Node *root, int data) { return NULL; }

// TODO: Implement delete
Node *delete(Node *root, int data) { return NULL; }

// TODO: Implement search
Node *search(Node *root, int data) { return NULL; }

// TODO: Implement traversals
void printPreOrder(Node *root) {}
void printInOrder(Node *root) {}
void printPostOrder(Node *root) {}

void freeTree(Node *root) {
  if (root == NULL)
    return;
  freeTree(root->left);
  freeTree(root->right);
  free(root);
}

int main() {
  Node *root = NULL;
  char command;
  int val;

  while (scanf(" %c", &command) != EOF) {
    if (command == 'i') {
      scanf("%d", &val);
      root = insert(root, val);
    } else if (command == 'd') {
      scanf("%d", &val);
      root = delete (root, val);
    } else if (command == 'f') {
      scanf("%d", &val);
      Node *found = search(root, val);
      if (found)
        printf("Found %d\n", val);
      else
        printf("Not Found %d\n", val);
    } else if (command == 'p') {
      printf("Preorder: ");
      printPreOrder(root);
      printf("\n");

      printf("Inorder: ");
      printInOrder(root);
      printf("\n");

      printf("Postorder: ");
      printPostOrder(root);
      printf("\n");
    }
  }

  freeTree(root);
  return 0;
}

/**
 * Analysis:
 * Best Case Time Complexity: BigO( ... )
 * Worst Case Time Complexity: BigO( ... )
 * Space Complexity: BigO( ... )
 */
