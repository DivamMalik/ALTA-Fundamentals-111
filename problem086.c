#include <stdio.h>

typedef struct Node {
    int data;
    struct Node *left;
    struct Node *right;
} Node;

void inorder_recursive(Node *root) {
    if (!root)
        return;
    inorder_recursive(root->left);
    printf("%d ", root->data);
    inorder_recursive(root->right);
}

void inorder_iterative(Node *root) {
    Node *stack[100];
    int top = -1;
    while (root || top >= 0) {
        while (root) {
            stack[++top] = root;
            root = root->left;
        }
        root = stack[top--];
        printf("%d ", root->data);
        root = root->right;
    }
}

int main(void) {
    Node c = {30, NULL, NULL}, b = {20, NULL, NULL};
    Node a = {10, &b, &c};
    inorder_recursive(&a);
    printf("\n");
    inorder_iterative(&a);
    printf("\n");
    return 0;
}
