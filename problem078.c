#include <stdio.h>

#define SIZE 100

typedef struct {
    int data[SIZE];
    int top;
} Stack;

void init(Stack *s) { s->top = -1; }
int push(Stack *s, int value) {
    if (s->top == SIZE - 1)
        return 0;
    s->data[++s->top] = value;
    return 1;
}
int pop(Stack *s, int *value) {
    if (s->top == -1)
        return 0;
    *value = s->data[s->top--];
    return 1;
}
int peek(Stack *s, int *value) {
    if (s->top == -1)
        return 0;
    *value = s->data[s->top];
    return 1;
}
int is_empty(Stack *s) { return s->top == -1; }

int main(void) {
    Stack s;
    init(&s);
    push(&s, 10);
    push(&s, 20);
    int value;
    if (pop(&s, &value))
        printf("%d\n", value);
    return 0;
}
