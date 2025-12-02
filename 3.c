#include <stdio.h>

void bubbleSortEvenIndices(int arr[], int n) {
    int even[100], k = 0;

    for (int i = 0; i < n; i += 2)
        even[k++] = arr[i];

   
    for (int p = 0; p < k - 1; p++)
        for (int j = 0; j < k - p - 1; j++)
            if (even[j] > even[j + 1]) {
                int temp = even[j];
                even[j] = even[j + 1];
                even[j + 1] = temp;
            }

 
    int index = 0;
    for (int i = 0; i < n; i += 2)
        arr[i] = even[index++];
}

int main() {
    int arr[] = {4, 3, 2, 1, 6, 5};
    int n = sizeof(arr)/sizeof(arr[0]);

    bubbleSortEvenIndices(arr, n);

    printf("Result: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    return 0;
}

