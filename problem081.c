#include <stdio.h>

#define SIZE 5

typedef struct {
    int data[SIZE];
    int front;
    int rear;
    int count;
} CircularQueue;

void init(CircularQueue *q) { q->front = 0; q->rear = -1; q->count = 0; }
int is_empty(CircularQueue *q) { return q->count == 0; }
int is_full(CircularQueue *q) { return q->count == SIZE; }
int enqueue(CircularQueue *q, int value) {
    if (is_full(q))
        return 0;
    q->rear = (q->rear + 1) % SIZE;
    q->data[q->rear] = value;
    q->count++;
    return 1;
}
int dequeue(CircularQueue *q, int *value) {
    if (is_empty(q))
        return 0;
    *value = q->data[q->front];
    q->front = (q->front + 1) % SIZE;
    q->count--;
    return 1;
}
int front(CircularQueue *q, int *value) {
    if (is_empty(q))
        return 0;
    *value = q->data[q->front];
    return 1;
}
int rear(CircularQueue *q, int *value) {
    if (is_empty(q))
        return 0;
    *value = q->data[q->rear];
    return 1;
}

int main(void) {
    CircularQueue q;
    init(&q);
    enqueue(&q, 10);
    enqueue(&q, 20);
    int first, last;
    front(&q, &first);
    rear(&q, &last);
    printf("front=%d rear=%d\n", first, last);
    return 0;
}
