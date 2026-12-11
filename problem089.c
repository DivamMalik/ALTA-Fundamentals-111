#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *left;
    struct Node *right;
} Node;

Node *create_node(int data) {
    Node *node = (Node *)malloc(sizeof(Node));
    node->data = data;
    node->left = node->right = NULL;
    return node;
}

Node *insert_bst(Node *root, int data) {
    if (!root)
        return create_node(data);
    if (data < root->data)
        root->left = insert_bst(root->left, data);
    else if (data > root->data)
        root->right = insert_bst(root->right, data);
    return root;
}

void inorder(Node *root) {
    if (!root)
        return;
    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}

int main(void) {
    Node *root = NULL;
    root = insert_bst(root, 10);
    root = insert_bst(root, 5);
    root = insert_bst(root, 15);
    inorder(root);
    printf("\n");
    return 0;
}
