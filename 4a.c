
#include <stdio.h>

int merge(int arr[], int left, int mid, int right) {
    int i = left, j = mid + 1, k = 0;
    int temp[right - left + 1];
    int inv_count = 0;

    while (i <= mid && j <= right) {
        if (arr[i] <= arr[j]) {
            temp[k++] = arr[i++];
        } else {
            temp[k++] = arr[j++];
            inv_count += (mid - i + 1); 
        }
    }

    while (i <= mid) temp[k++] = arr[i++];
    while (j <= right) temp[k++] = arr[j++];

    for (i = 0; i < k; i++) {
        arr[left + i] = temp[i];
    }

    return inv_count;
}

int mergeSort(int arr[], int left, int right) {
    if (left >= right) 
        return 0;
    
    int mid = (left + right) / 2;
    int inv_count = 0;

    inv_count += mergeSort(arr, left, mid);
    inv_count += mergeSort(arr, mid + 1, right);
    inv_count += merge(arr, left, mid, right);

    return inv_count;
}

int main() {
    int arr[] = {28, 34, 2, 1};
    int n = sizeof(arr) / sizeof(arr[0]);

    int inv_count = mergeSort(arr, 0, n - 1);

    printf("Number of inversions = %d\n", inv_count);

    return 0;
}