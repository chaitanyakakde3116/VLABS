#include <stdio.h>

void reverseFirstK(int queue[], int n, int k) {
    int stack[k];
    int top = -1;

    // Step 1: Push first k elements into stack
    for (int i = 0; i < k; i++) {
        stack[++top] = queue[i];
    }

    // Step 2: Pop from stack and put back into queue
    int index = 0;
    while (top != -1) {
        queue[index++] = stack[top--];
    }

    // Step 3: Append remaining elements
    for (int i = k; i < n; i++) {
        queue[index++] = queue[i];
    }
}

int main() {
    int queue[] = {1, 2, 3, 4, 5};
    int n = 5;
    int k = 3;

    printf("Original Queue: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", queue[i]);
    }

    reverseFirstK(queue, n, k);

    printf("\nReversed first %d elements: ", k);
    for (int i = 0; i < n; i++) {
        printf("%d ", queue[i]);
    }

    return 0;
}
