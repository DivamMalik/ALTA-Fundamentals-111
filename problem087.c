#include <stdio.h>

typedef struct Node {
    int data;
    struct Node *left;
    struct Node *right;
} Node;

void postorder_recursive(Node *root) {
    if (!root)
        return;
    postorder_recursive(root->left);
    postorder_recursive(root->right);
    printf("%d ", root->data);
}

void postorder_iterative(Node *root) {
    Node *stack1[100], *stack2[100];
    int top1 = -1, top2 = -1;
    if (root)
        stack1[++top1] = root;
    while (top1 >= 0) {
        Node *node = stack1[top1--];
        stack2[++top2] = node;
        if (node->left)
            stack1[++top1] = node->left;
        if (node->right)
            stack1[++top1] = node->right;
    }
    while (top2 >= 0)
        printf("%d ", stack2[top2--]->data);
}

int main(void) {
    Node c = {30, NULL, NULL}, b = {20, NULL, NULL};
    Node a = {10, &b, &c};
    postorder_recursive(&a);
    printf("\n");
    postorder_iterative(&a);
    printf("\n");
    return 0;
}
