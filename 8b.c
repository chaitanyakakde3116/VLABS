#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    int priority;
    struct Node* next;
};

struct Node* front = NULL;

// Function to create a new node
struct Node* newNode(int d, int p) {
    struct Node* temp = (struct Node*)malloc(sizeof(struct Node));
    temp->data = d;
    temp->priority = p;
    temp->next = NULL;
    return temp;
}

// Insert according to priority
void insert(int d, int p) {
    struct Node* temp = newNode(d, p);

    if (front == NULL || p < front->priority) {
        temp->next = front;
        front = temp;
    } else {
        struct Node* start = front;
        while (start->next != NULL && start->next->priority <= p) {
            start = start->next;
        }
        temp->next = start->next;
        start->next = temp;
    }
}

// Remove highest priority element
void delete() {
    if (front == NULL)
        return;
    struct Node* temp = front;
    front = front->next;
    free(temp);
}

// Peek at highest priority element
int peek() {
    if (front == NULL)
        return -1;
    return front->data;
}

// Display queue
void display() {
    struct Node* temp = front;
    while (temp != NULL) {
        printf("(%d, %d) ", temp->data, temp->priority);
        temp = temp->next;
    }
    printf("\n");
}

int main() {
    insert(10, 2);
    insert(14, 1);
    insert(12, 3);

    printf("Priority Queue: ");
    display();

    printf("After delete:\n");
    delete();
    display();

    printf("Peek element: %d\n", peek());

    return 0;
}
