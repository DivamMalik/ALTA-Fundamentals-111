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

void insert_level(Node *root, int data) {
    Node *queue[100];
    int front = 0, rear = 0;
    queue[rear++] = root;
    while (front < rear) {
        Node *current = queue[front++];
        if (!current->left) {
            current->left = create_node(data);
            return;
        }
        if (!current->right) {
            current->right = create_node(data);
            return;
        }
        queue[rear++] = current->left;
        queue[rear++] = current->right;
    }
}

int main(void) {
    Node *root = create_node(10);
    root->left = create_node(20);
    root->right = create_node(30);
    insert_level(root, 25);
    printf("%d\n", root->left->right ? root->left->right->data : -1);
    return 0;
}
