#include <stdio.h>

int findFirst(int arr[], int n, int k) {
    int low = 0, high = n - 1, first = -1;

    while (low <= high) {
        int mid = (low + high) / 2;
        if (arr[mid] == k) {
            first = mid;
            high = mid - 1;
        } else if (arr[mid] > k) {
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }

    return first;
}

int findLast(int arr[], int n, int k) {
    int low = 0, high = n - 1, last = -1;

    while (low <= high) {
        int mid = (low + high) / 2;
        if (arr[mid] == k) {
            last = mid;
            low = mid + 1;
        } else if (arr[mid] > k) {
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }

    return last;
}

int main() {
    int arr[] = {1, 2, 2, 2, 3, 4, 5};
    int n = sizeof(arr) / sizeof(arr[0]);
    int k = 2;

    int first = findFirst(arr, n, k);
    int last = findLast(arr, n, k);

    if (first == -1) {
        printf("Element %d not found in the array.\n", k);
    } else {
        int count = last - first + 1;
        printf("Element %d appears %d times.\n", k, count);
        printf("First occurrence at index: %d\n", first);
        printf("Last occurrence at index: %d\n", last);
    }

    return 0;
}

