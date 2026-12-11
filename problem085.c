#include <stdio.h>

typedef struct Node {
    int data;
    struct Node *left;
    struct Node *right;
} Node;

void preorder_recursive(Node *root) {
    if (!root)
        return;
    printf("%d ", root->data);
    preorder_recursive(root->left);
    preorder_recursive(root->right);
}

void preorder_iterative(Node *root) {
    Node *stack[100];
    int top = -1;
    if (root)
        stack[++top] = root;
    while (top >= 0) {
        Node *node = stack[top--];
        printf("%d ", node->data);
        if (node->right)
            stack[++top] = node->right;
        if (node->left)
            stack[++top] = node->left;
    }
}

int main(void) {
    Node c = {30, NULL, NULL}, b = {20, NULL, NULL};
    Node a = {10, &b, &c};
    preorder_recursive(&a);
    printf("\n");
    preorder_iterative(&a);
    printf("\n");
    return 0;
}
