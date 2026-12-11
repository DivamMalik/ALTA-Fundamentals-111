#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

void print_reverse(Node *head) {
    if (!head)
        return;
    print_reverse(head->next);
    printf("%d ", head->data);
}

int main(void) {
    int n;
    printf("Enter number of nodes: ");
    if (scanf("%d", &n) != 1 || n < 0)
        return 1;

    Node *head = NULL, *tail = NULL;
    for (int i = 0; i < n; i++) {
        int data;
        printf("Enter value %d: ", i + 1);
        if (scanf("%d", &data) != 1)
            return 1;

        Node *node = (Node *)malloc(sizeof(Node));
        node->data = data;
        node->next = NULL;
        if (!head)
            head = tail = node;
        else
            tail = tail->next = node;
    }

    print_reverse(head);
    printf("\n");
    return 0;
}
