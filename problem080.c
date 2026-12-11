#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

typedef struct {
    Node *top;
} Stack;

void init(Stack *s) { s->top = NULL; }

int is_empty(Stack *s) { return s->top == NULL; }

void push(Stack *s, int value) {
    Node *node = (Node *)malloc(sizeof(Node));
    node->data = value;
    node->next = s->top;
    s->top = node;
}

int pop(Stack *s, int *value) {
    if (is_empty(s))
        return 0;
    Node *node = s->top;
    *value = node->data;
    s->top = node->next;
    free(node);
    return 1;
}

int peek(Stack *s, int *value) {
    if (is_empty(s))
        return 0;
    *value = s->top->data;
    return 1;
}

int main(void) {
    Stack s;
    init(&s);
    push(&s, 10);
    push(&s, 20);
    int value;
    peek(&s, &value);
    printf("%d\n", value);
    pop(&s, &value);
    printf("%d\n", value);
    return 0;
}
