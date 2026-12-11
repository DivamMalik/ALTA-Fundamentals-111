#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

Node *array_to_list(const int arr[], int n) {
    Node *head = NULL, *tail = NULL;
    for (int i = 0; i < n; i++) {
        Node *node = (Node *)malloc(sizeof(Node));
        node->data = arr[i];
        node->next = NULL;
        if (!head)
            head = tail = node;
        else
            tail = tail->next = node;
    }
    return head;
}

int list_to_array(Node *head, int arr[], int max) {
    int count = 0;
    while (head && count < max) {
        arr[count++] = head->data;
        head = head->next;
    }
    return count;
}

int main(void) {
    int n;
    printf("Enter array size: ");
    if (scanf("%d", &n) != 1 || n < 0)
        return 1;

    int *arr = (int *)malloc((size_t)n * sizeof(int));
    for (int i = 0; i < n; i++) {
        printf("Enter value %d: ", i + 1);
        if (scanf("%d", &arr[i]) != 1)
            return 1;
    }

    Node *head = array_to_list(arr, n);
    int *result = (int *)malloc((size_t)n * sizeof(int));
    int count = list_to_array(head, result, n);
    for (int i = 0; i < count; i++)
        printf("%d ", result[i]);
    printf("\n");
    return 0;
}
