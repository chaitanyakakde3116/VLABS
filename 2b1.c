#include <stdio.h>

int countOccurrences(int arr[], int n, int k) {
    int low = 0, high = n - 1;

    while (low <= high) {
        int mid = (low + high) / 2;

        if (arr[mid] == k) {
            int count = 1;
            int i = mid - 1;
            int j = mid + 1;

            while (i >= 0 && arr[i] == k) {
                count++;
                i--;
            }

           
            while (j < n && arr[j] == k) {
                count++;
                j++;
            }

            return count;
        }
        else if (arr[mid] < k) {
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }

    return 0;
}

int main() {
    int arr[] = {1, 2, 2, 2, 3, 4, 5};
    int n = sizeof(arr) / sizeof(arr[0]);
    int k = 2;

    int count = countOccurrences(arr, n, k);
    printf("%d appears %d times in the array.\n", k, count);

    return 0;
}
