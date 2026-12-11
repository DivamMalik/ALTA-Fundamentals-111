#include <stdio.h>
#define SIZE 100

typedef struct {
    int data[SIZE];
    int top;
} Stack;

void init(Stack *s) { s->top = -1; }
void push(Stack *s, int value) { s->data[++s->top] = value; }
int pop(Stack *s) { return s->data[s->top--]; }

void insert_at_bottom(Stack *s, int value) {
    if (s->top == -1) {
        push(s, value);
        return;
    }
    int top = pop(s);
    insert_at_bottom(s, value);
    push(s, top);
}

void reverse_stack(Stack *s) {
    if (s->top == -1)
        return;
    int top = pop(s);
    reverse_stack(s);
    insert_at_bottom(s, top);
}

int main(void) {
    Stack s;
    init(&s);
    push(&s, 10);
    push(&s, 20);
    push(&s, 30);
    reverse_stack(&s);
    while (s.top != -1)
        printf("%d ", pop(&s));
    printf("\n");
    return 0;
}
