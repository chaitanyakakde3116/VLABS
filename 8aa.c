#include <stdio.h>
#include <stdlib.h>

#define MAX 100

typedef struct {
    int arr[MAX];
    int front, rear;
} Queue;

void initQueue(Queue *q) {
    q->front = 0;
    q->rear = -1;
}

int isEmpty(Queue *q) {
    return q->rear < q->front;
}

void enqueue(Queue *q, int val) {
    if (q->rear == MAX - 1) {
        printf("Queue overflow\n");
        return;
    }
    q->arr[++q->rear] = val;
}

int dequeue(Queue *q) {
    if (isEmpty(q)) {
        printf("Queue underflow\n");
        return -1;
    }
    return q->arr[q->front++];
}

void reverseFirstK(Queue *q, int k) {
    int stack[MAX], top = -1;
    int n = q->rear - q->front + 1;

    if (k > n || k <= 0) {
        printf("Invalid k\n");
        return;
    }

    for (int i = 0; i < k; i++)
        stack[++top] = dequeue(q);

    while (top >= 0)
        enqueue(q, stack[top--]);

    for (int i = 0; i < n - k; i++)
        enqueue(q, dequeue(q));
}

void display(Queue *q) {
    for (int i = q->front; i <= q->rear; i++)
        printf("%d ", q->arr[i]);
    printf("\n");
}

int main() {
    Queue q;
    initQueue(&q);
    int n = 5, k = 3;
    int data[] = {1, 2, 3, 4, 5};

    for (int i = 0; i < n; i++)
        enqueue(&q, data[i]);

    printf("Original Queue: ");
    display(&q);

    reverseFirstK(&q, k);

    printf("After reversing first %d elements: ", k);
    display(&q);

    return 0;
}
