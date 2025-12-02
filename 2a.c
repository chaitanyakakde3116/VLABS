// A) Linear Search - In a sorted array where every element is at most k away from the target, perform a linear search with step size k.
 
#include <stdio.h>

int linearSearch(int arr[], int n, int target, int k) {
    for (int i = 0; i < n; i += k) {
        if (arr[i] == target)
            return i;

        if (arr[i] > target) {
            int start = i - k + 1 >= 0;
            for (int j = start; j < i; j++) {
                if (arr[j] == target)
                    return j;
            }
            return -1;
        }
    }

    for (int i = n - k + 1; i < n; i++) {
        if (i >= 0 && arr[i] == target)
            return i;
    }

    return -1;
}

int main() {
    int arr[] = {1, 3, 4, 5, 6, 8, 10};
    int n = sizeof(arr) / sizeof(arr[0]);
    int target = 5;
    int k = 2;

    int index = linearSearch(arr, n, target, k);
    if (index != -1)
        printf("Element %d found at index %d\n", target, index);
    else
        printf("Element %d doesn't exists in the array\n", target);

    return 0;
}
