#include <stdio.h>
#define MAX 100

int queue[MAX];
int front = -1, rear = -1, n;

void enqueue(int value) {
    if ((rear + 1) % n == front) {
        printf("Queue is full\n");
        return;
    }
    if (front == -1)
        front = 0;
    rear = (rear + 1) % n;
    queue[rear] = value;
}

void display() {
    if (front == -1) {
        printf("Queue is empty\n");
        return;
    }
    int i = front;
    printf("[");
    while (1) {
        printf("%d", queue[i]);
        if (i == rear) break;
        printf(", ");
        i = (i + 1) % n;
    }
    printf("]\n");
}

void rotateRight(int k) {
    if (front == -1) {
        printf("Queue is empty\n");
        return;
    }
    k = k % n;  
    for (int i = 0; i < k; i++) {
        rear = (rear + 1) % n;
        front = (front + 1) % n;
    }
}

int main() {
    n = 5;
    int arr[] = {10, 20, 30, 40, 50};
    for (int i = 0; i < n; i++)
        enqueue(arr[i]);

    int k = 2;
    printf("Original Circular Queue: ");
    display();

    rotateRight(k);

    printf("After rotating right by %d: ", k);
    display();

    return 0;
}
