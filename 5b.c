#include <stdio.h>
#include <stdlib.h>

// Swap function
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Min-heapify
void heapify(int heap[], int size, int i) {
    int smallest = i;
    int left = 2*i + 1;
    int right = 2*i + 2;

    if (left < size && heap[left] < heap[smallest])
        smallest = left;
    if (right < size && heap[right] < heap[smallest])
        smallest = right;

    if (smallest != i) {
        swap(&heap[i], &heap[smallest]);
        heapify(heap, size, smallest);
    }
}

// Insert into heap
void insertHeap(int heap[], int *size, int value, int k) {
    if (*size < k) {
        heap[*size] = value;
        (*size)++;

        // Build heap bottom-up
        for (int i = (*size / 2) - 1; i >= 0; i--)
            heapify(heap, *size, i);

    } else if (value > heap[0]) {
        heap[0] = value;
        heapify(heap, *size, 0);
    }
}

int main() {
    int arr[] = {3, 2, 1, 5, 6, 4};
    int k = 2;
    int heap[k];
    int size = 0;

    int n = sizeof(arr) / sizeof(arr[0]);

    for (int i = 0; i < n; i++)
        insertHeap(heap, &size, arr[i], k);

    // Sort result in descending order
    for (int i = 0; i < size - 1; i++) {
        for (int j = i + 1; j < size; j++) {
            if (heap[i] < heap[j])
                swap(&heap[i], &heap[j]);
        }
    }

    printf("Top %d largest elements: ", k);
    for (int i = 0; i < size; i++)
        printf("%d ", heap[i]);

    return 0;
}
