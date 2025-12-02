#include<stdio.h>
int subarray(int arr[],int size, int target){
    for(int i=0; i<size;i++){
        int sum=0;
        for(int j=i; j<size; j++){
            sum = sum + arr[j];
            if(sum > target){
                printf("[");
                for(int k=i; k<=j; k++){
                    printf("%d", arr[k]);
                    if(k < j) {
                        printf(", ");
                    }
                }
                printf("]\n");
                break;
                
            }
        }
    }
}

int main(){
    int arr[] = {2,6,1,8,1,10};
    int size = sizeof(arr) / sizeof(arr[0]);
    int target = 9;
    subarray(arr, size, target);
    return 0;
}