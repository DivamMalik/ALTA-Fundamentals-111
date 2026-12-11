#include <stdio.h>

typedef struct Node {
    int data;
    struct Node *left;
    struct Node *right;
} Node;

int search_bst(Node *root, int data) {
    if (!root)
        return 0;
    if (root->data == data)
        return 1;
    if (data < root->data)
        return search_bst(root->left, data);
    return search_bst(root->right, data);
}

int main(void) {
    Node c = {30, NULL, NULL}, b = {5, NULL, NULL};
    Node a = {10, &b, &c};
    printf("%s\n", search_bst(&a, 20) ? "true" : "false");
    return 0;
}
