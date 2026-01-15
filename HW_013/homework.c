#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
  int data;
  struct Node *left;
  struct Node *right;
} Node;

Node *createNode(int data) {
  Node *newNode = (Node *)malloc(sizeof(Node));
  newNode->data = data;
  newNode->left = NULL;
  newNode->right = NULL;
  return newNode;
}

// TODO: Implement insert
Node *insert(Node *root, int data) { return NULL; }

// TODO: Implement delete
Node *delete(Node *root, int data) { return NULL; }

// TODO: Implement search
Node *search(Node *root, int data) { return NULL; }

// TODO: Implement recursive traversals
void printPreOrder(Node *root) {}
void printInOrder(Node *root) {}
void printPostOrder(Node *root) {}

// TODO: Implement Queue and BFS
void printBFS(Node *root) {}

// TODO: Implement Stack and DFS
void printDFS(Node *root) {}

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
    } else if (command == 'b') {
      printf("BFS: ");
      printBFS(root);
      printf("\n");
    } else if (command == 's') {
      printf("DFS: ");
      printDFS(root);
      printf("\n");
    }
  }

  freeTree(root);
  return 0;
}
