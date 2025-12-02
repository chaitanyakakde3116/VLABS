#include <stdio.h>

int main() {
    int n;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n], sorted[n], pos[n];
    printf("Enter the elements:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sorted[i] = arr[i];   
    }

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
            if (arr[i] == sorted[j]) {
                pos[i] = j;
                break;
            }
        }
    }
    
    printf("Original array: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");

    printf("Indices after sorting : ");
    for (int i = 0; i < n; i++)
        printf("%d ", pos[i]);
    printf("\n");

    return 0;
}