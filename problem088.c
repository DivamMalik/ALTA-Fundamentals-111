#include <stdio.h>

typedef struct Node {
    int data;
    struct Node *left;
    struct Node *right;
} Node;

int count_nodes(Node *root) {
    if (!root)
        return 0;
    return 1 + count_nodes(root->left) + count_nodes(root->right);
}

int main(void) {
    Node d = {40, NULL, NULL}, c = {30, NULL, NULL};
    Node b = {20, NULL, &d}, a = {10, &b, &c};
    printf("%d\n", count_nodes(&a));
    return 0;
}
