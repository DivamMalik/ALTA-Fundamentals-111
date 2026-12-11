#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

Node *insert_sorted(Node *head, int value) {
    Node *node = (Node *)malloc(sizeof(Node));
    node->data = value;
    if (!head || value < head->data) {
        node->next = head;
        return node;
    }
    Node *current = head;
    while (current->next && current->next->data < value)
        current = current->next;
    node->next = current->next;
    current->next = node;
    return head;
}

int main(void) {
    int n, value;
    printf("Enter number of nodes: ");
    if (scanf("%d", &n) != 1 || n < 0)
        return 1;

    Node *head = NULL;
    for (int i = 0; i < n; i++) {
        int data;
        printf("Enter sorted value %d: ", i + 1);
        if (scanf("%d", &data) != 1)
            return 1;
        head = insert_sorted(head, data);
    }

    printf("Enter value to insert: ");
    if (scanf("%d", &value) != 1)
        return 1;

    head = insert_sorted(head, value);
    for (Node *p = head; p; p = p->next)
        printf("%d%s", p->data, p->next ? "->" : "\n");
    return 0;
}
