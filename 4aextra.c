#include <stdio.h>

int main() {
    int arr[] = {40, 10, 20, 30};
    int n = sizeof(arr) / sizeof(arr[0]);

    int sorted[n], output1[n], output2[n];

    for (int i = 0; i < n; i++)
        sorted[i] = arr[i];

    for (int i = 0; i < n - 1; i++) {
        int min_index = i;
        for (int j = i + 1; j < n; j++) {
            if (sorted[j] < sorted[min_index])
                min_index = j;
        }
        int temp = sorted[i];
        sorted[i] = sorted[min_index];
        sorted[min_index] = temp;
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (sorted[i] == arr[j]) {
                output1[i] = j;
                break;
            }
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (arr[i] == sorted[j]) {
                output2[i] = j;
                break;
            }
        }
    }

    printf("Original array: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");

    printf("Sorted array: ");
    for (int i = 0; i < n; i++)
        printf("%d ", sorted[i]);
    printf("\n");

    printf("Output 1 : ");
    for (int i = 0; i < n; i++)
        printf("%d ", output1[i]);
    printf("\n");

    printf("Output 2 : ");
    for (int i = 0; i < n; i++)
        printf("%d ", output2[i]);
    printf("\n");

    return 0;
}