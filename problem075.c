#include <stdio.h>

#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

int nth_from_beginning(Node *head, int n) {
    for (int i = 1; head && i <= n; i++, head = head->next)
        if (i == n)
            return head->data;
    return -1;
}

int main(void) {
    int n, index;
    printf("Enter number of nodes: ");
    if (scanf("%d", &n) != 1 || n < 1)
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

    printf("Enter N (1-indexed): ");
    if (scanf("%d", &index) != 1)
        return 1;

    int value = nth_from_beginning(head, index);
    if (value == -1)
        printf("Invalid index\n");
    else
        printf("%d\n", value);
    return 0;
}
