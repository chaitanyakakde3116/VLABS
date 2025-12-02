// Given an array arr of n integers, find the length of the longest bitonic subarray. A bitonic subarray is a subarray that first increases and then decreases.

#include <stdio.h>

int longestBitonicSubarray(int arr[], int n) {
    int increasing[n], decreasing[n];

    increasing[0] = 1;
    for (int i = 1; i < n; i++)
        increasing[i] = (arr[i] > arr[i - 1]) ? increasing[i - 1] + 1 : 1;

    decreasing[n - 1] = 1;
    for (int i = n - 2; i >= 0; i--)
        decreasing[i] = (arr[i] > arr[i + 1]) ? decreasing[i + 1] + 1 : 1;

    int max_len = 0;
    for (int i = 0; i < n; i++) {
        int bitonic = increasing[i] + decreasing[i] - 1;
        if (bitonic > max_len)
            max_len = bitonic;
    }

    return max_len;
}

int main() {
    int arr[] = {12, 4, 78, 90, 45, 23};
    int n = sizeof(arr) / sizeof(arr[0]);
    printf("Length of the longest bitonic subarray: %d\n", longestBitonicSubarray(arr, n));
    return 0;
}
