#include <stdio.h>

#define MAX 20

int adj[MAX][MAX];
int visited[MAX];
int queue[MAX], front = -1, rear = -1;
int stack[MAX], top = -1;
int n;

void enqueue(int v) {
    if (rear == MAX - 1) return;
    if (front == -1) front = 0;
    queue[++rear] = v;
}

int dequeue() {
    if (front == -1 || front > rear) return -1;
    return queue[front++];
}

void push(int v) {
    stack[++top] = v;
}

int pop() {
    if (top == -1) return -1;
    return stack[top--];
}

void displayQueue() {
    printf("Queue: ");
    if (front == -1 || front > rear) printf("Empty");
    else for (int i = front; i <= rear; i++) printf("%d ", queue[i]);
    printf("\n");
}

void displayStack() {
    printf("Stack: ");
    if (top == -1) printf("Empty");
    else for (int i = 0; i <= top; i++) printf("%d ", stack[i]);
    printf("\n");
}

void displayVisited() {
    printf("Visited: ");
    for (int i = 0; i < n; i++)
        if (visited[i]) printf("%d ", i);
    printf("\n");
}

void BFS(int start) {
    for (int i = 0; i < n; i++) visited[i] = 0;
    front = rear = -1;
    enqueue(start);
    visited[start] = 1;
    printf("\n--- BFS Traversal ---\n");
    while (front <= rear) {
        int current = dequeue();
        printf("Visited Node: %d\n", current);
        for (int i = 0; i < n; i++) {
            if (adj[current][i] && !visited[i]) {
                visited[i] = 1;
                enqueue(i);
            }
        }
        displayQueue();
        displayVisited();
        printf("-------------\n");
    }
    printf("Final BFS Order: ");
    for (int i = 0; i < n; i++) if (visited[i]) printf("%d ", i);
    printf("\n");
}

void DFS(int start) {
    for (int i = 0; i < n; i++) visited[i] = 0;
    top = -1;
    push(start);
    printf("\n--- DFS Traversal ---\n");
    while (top != -1) {
        int current = pop();
        if (!visited[current]) {
            visited[current] = 1;
            printf("Visited Node: %d\n", current);
            for (int i = n - 1; i >= 0; i--) {
                if (adj[current][i] && !visited[i]) {
                    push(i);
                }
            }
        }
        displayStack();
        displayVisited();
        printf("-------------\n");
    }
    printf("Final DFS Order: ");
    for (int i = 0; i < n; i++) if (visited[i]) printf("%d ", i);
    printf("\n");
}

int main() {
    int edges, u, v, start;
    printf("Enter number of vertices: ");
    scanf("%d", &n);
    printf("Enter number of edges: ");
    scanf("%d", &edges);
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            adj[i][j] = 0;
    printf("Enter edges (u v):\n");
    for (int i = 0; i < edges; i++) {
        scanf("%d %d", &u, &v);
        adj[u][v] = adj[v][u] = 1;
    }
    printf("Enter starting vertex: ");
    scanf("%d", &start);
    BFS(start);
    DFS(start);
    return 0;
}
