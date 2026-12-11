#include <stdio.h>

#define SIZE 5

typedef struct {
    int data[SIZE];
    int front;
    int rear;
    int count;
} Queue;

void init(Queue *q) { q->front = 0; q->rear = -1; q->count = 0; }

int is_empty(Queue *q) { return q->count == 0; }
int is_full(Queue *q) { return q->count == SIZE; }

int enqueue(Queue *q, int value) {
    if (is_full(q))
        return 0;
    q->rear = (q->rear + 1) % SIZE;
    q->data[q->rear] = value;
    q->count++;
    return 1;
}

int dequeue(Queue *q, int *value) {
    if (is_empty(q))
        return 0;
    *value = q->data[q->front];
    q->front = (q->front + 1) % SIZE;
    q->count--;
    return 1;
}

int front(Queue *q, int *value) {
    if (is_empty(q))
        return 0;
    *value = q->data[q->front];
    return 1;
}

int main(void) {
    Queue q;
    init(&q);
    enqueue(&q, 10);
    enqueue(&q, 20);
    int value;
    dequeue(&q, &value);
    front(&q, &value);
    printf("%d\n", value);
    return 0;
}
