#include <stdio.h>

void minSubarraylength(int *arr[], int n, int target) {
    int minLen = 0;    
    int found = 0;      

    printf("Subarrays having sum greater than %d:\n", target);

    for (int i = 0; i < n; i++) {
        int sum = 0;
        for (int j = i; j < n; j++) {
            sum = sum + arr[j];
            if (sum > target) {
                int currLen = j - i + 1;

                if (!found || currLen < minLen) {
                    minLen = currLen;
                }

                found = 1; 
                printf("[");
                for (int k = i; k <= j; k++) {
                    printf("%d", arr[k]);
                    if (k < j) printf(", ");
                }
                printf("] ");
                printf("(Length: %d)\n", currLen);
            }
        }
    }

    if (!found) {
        printf("No subarray found with sum greater than %d.\n", target);
    } else {
        printf("Smallest subarray length with sum > %d is: %d\n", target, minLen);
    }
}

int main() {
    int arr[] = {1, 4, 45, 6, 0, 19};
    int n = sizeof(arr) / sizeof(int);
    int target = 51;

    minSubarraylength(arr, n, target);
    return 0;
}
